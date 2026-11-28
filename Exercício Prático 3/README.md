# LeetCode 515 — Find Largest Value in Each Tree Row

Solução em C para encontrar o maior valor de cada nível de uma árvore binária.

## Solução

A solução usa busca em profundidade (DFS) em duas etapas:

1. altura(root): calcula a altura da árvore (0 se vazia, ou 1 + max(esq, dir)) para determinar o tamanho exato do vetor de resposta antes de alocar memória.
2. preenche(root, nivel, res, qtd): percorre a árvore em pré-ordem mantendo o nivel atual (começando em 0) e a quantidade de níveis já encontrados (*qtd):
* Quando nivel == *qtd, é a primeira vez que o algoritmo alcança esse nível, então salva res[nivel] = root->val e incrementa *qtd.
* Quando o nível já foi visitado, atualiza res[nivel] apenas se root->val > res[nivel].


3. largestValues(root, returnSize): inicializa *returnSize = 0, obtém a altura da árvore, aloca res com malloc e chama preenche.

## Complexidade

* Tempo: O(n), onde n é o número de nós da árvore (cada nó é visitado em altura e em preenche).
* Espaço: O(h) para a pilha de recursão, onde h é a altura da árvore (O(log n) em árvores balanceadas e O(n) no pior caso), além do vetor de saída de tamanho h.
