# Resolvedor de Skyscrapper :office:
Programa em C para resolver o quebra-cabeça [Skyscrapper](https://pt.puzzle-skyscrapers.com/)

---
### Motivação :brain:
O desenvolvimento desse programa foi um desafio na piscina da 42 SP no começo de 2022 e ná época eu não consegui escrever uma linha de código. Estes dias senti que conseguiria cumprir esse desafio e decidi tentá-lo.

### Detalhes :pencil:
Utilizei somente as funções que eram permitidas (write, malloc e free). Respeitei algumas normas que eu lembrava da Norminette (Funções com menos de 50 linhas, nomes das variáveis e métodos em inglês, no máximo 4 parâmetros e 5 variáveis por método, linhas com menos de 80 colunas, declarar uma variável por linha no início do método sem atribuir, abrir e fechar colchetes em uma linha inteira). Outras normas eu relevei (separar tipo do nome da variável por tab, alinhar todos os nomes de variáveis).

### Utilização :computer:
- compilar programa com ```cc -Wall -Werror -Wextra *.c``` (de acordo com o pdf)
- passar as pistas como um único argumento para o programa, separadas por espaços, respeitando a ordem:
	- 4 valores da linha de cima
	- 4 valores da linha de baixo
	- 4 valores da coluna da esquerda (de cima pra baixo)
	- 4 valores da coluna da direita (de cima pra baixo)

```./a.out "1 2 3 4 1 2 3 4 1 2 3 4 1 2 3 4"``` (Esses valores não representam necessariamente um jogo válido)