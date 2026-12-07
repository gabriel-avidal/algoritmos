// Biblioteca que implementa um grafo com 9 vértices.
// Representação visual do grafo: grafo_9_vertices.svg
// Autor: Gabriel Vidal, 2026
// E-mail: gabriel@posgraduacao.uerj.br, gabriel@uerj.br

#define TOT_V 9
    char rotulo[TOT_V] = {'a','b','c','d','e','f','g','h', 'i'};
    int g[TOT_V][TOT_V] = {
        {0,1,0,0,0,0,1,0,0},
        {1,0,1,0,0,0,0,0,0},
        {0,1,0,1,0,0,0,1,1},
        {0,0,1,0,1,0,0,0,0},
        {0,0,0,1,0,1,0,0,0},
        {0,0,0,0,1,0,1,1,1},
        {1,0,0,0,0,1,0,0,0},
        {0,0,1,0,0,1,0,0,0},
        {0,0,1,0,0,1,0,0,0}
    };

