# Exercício 1: A Panela da Torre Nebulosa

Depois de abrir uma antiga caixa mecânica usando enumerações, você encontra dentro dela uma pedra verde que pulsa com uma luz suave. Ninguém sabe dizer exatamente para que ela serve, mas a cozinheira Lira, guardiã da Torre Nebulosa, arregala os olhos como se tivesse acabado de ver uma estrela cair na mesa.

"Interessante", ela diz, pegando a pedra por um instante. "Mas o que realmente me importa agora são estes três frascos."

Ao lado da pedra havia três pequenos potes de tempero, todos cobertos de poeira, com etiquetas quase apagadas:

- **PICANTE**
- **SALGADO**
- **DOCE**

Lira sorri, coloca um caldeirão amassado sobre o fogo e empurra uma pilha de pergaminhos para fora da bancada.

"Faz anos que não preparo minha receita completa. Eu tenho pratos de sopa, ensopado e caldeirada. Tenho cogumelos, frango, cenouras e batatas. E agora, graças a você, tenho temperos de novo."

Ela aponta uma colher de madeira na sua direção.

"Você escolhe o prato, o ingrediente principal e o tempero. Eu cozinho. Mas use suas habilidades de programação para registrar exatamente o que criamos. Se fizer isso direito, conto o segredo da pedra verde.

## Objetivos

- Defina enumerações para as três categorias da comida:
  - tipo do prato: sopa, ensopado, caldeirada;
  - ingrediente principal: cogumelos, frango, cenouras, batatas;
  - tempero: picante, salgado, doce.
- Crie uma variável do tipo tupla para representar uma comida formada pelas três enumerações acima.
- Permita que o usuário escolha:
  - o tipo do prato;
  - o ingrediente principal;
  - o tempero.
- Preencha a tupla com as escolhas feitas pelo usuário.
- Ao final, mostre o resultado em uma frase como:

```text
Caldeirada de Frango Doce
```

ou:

```text
Sopa de Cogumelos Picante
```

## Dicas

Você pode mostrar menus numerados para o usuário escolher cada opção, por exemplo:

```text
Escolha o tipo:
1 - Sopa
2 - Ensopado
3 - Caldeirada
```

Outra possibilidade é comparar o texto digitado pelo usuário com palavras esperadas, como `"sopa"`, `"ensopado"` ou `"caldeirada"`.

Ao imprimir uma enumeração com `Console.WriteLine`, o C# mostra automaticamente o nome do valor da enumeração. Por exemplo, se uma variável contém `Tempero.Doce`, imprimir essa variável exibirá `Doce`.
