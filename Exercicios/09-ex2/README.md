# Exercício 2: A Porta Trancada
Construa uma classe `Door`, capaz de representar uma porta com um mecanismo de trava. Essa trava só pode ser aberta com um código numérico único.

Você já fez algo parecido antes sem usar uma classe, mas agora o mecanismo de travamento é novo. A porta só deve destrancar se o código informado estiver correto.

As regras abaixo descrevem como a porta funciona.

- Uma porta aberta sempre pode ser fechada.
- Uma porta fechada, mas não trancada, sempre pode ser aberta.
- Uma porta fechada sempre pode ser trancada.
- Uma porta trancada pode ser destrancada, mas é necessário informar um código numérico. A porta só será destrancada se o código fornecido for igual ao código atual da porta.
- Quando uma porta é criada, ela deve receber um código inicial.
- Além disso, deve ser possível trocar o código da porta informando o código atual e um novo código. O código só deve ser alterado se o código atual informado estiver correto.

## Objetivos

- Defina uma classe `Door` que consiga acompanhar se a porta está:
  - aberta;
  - fechada;
  - trancada.
- Faça com que as quatro transições descritas acima possam ser realizadas por métodos:
  - abrir;
  - fechar;
  - trancar;
  - destrancar.
- Crie um construtor que exija o código numérico inicial da porta.
- Crie um método que permita alterar o código de uma porta existente, recebendo:
  - o código atual;
  - o novo código.
- Altere o código somente se o código atual estiver correto.
- No método principal, peça ao usuário um código inicial e crie uma nova instância de `Door`.
- Permita que o usuário tente executar as ações descritas acima digitando comandos de texto, como:

```text
abrir
fechar
trancar
destrancar
alterar codigo
sair
```

## Dica

Você pode usar uma enumeração para representar o estado da porta:

```csharp
enum DoorState
{
    Open,
    Closed,
    Locked
}
```

Também pode criar métodos com nomes como:

```csharp
Open()
Close()
Lock()
Unlock(int passcode)
ChangePasscode(int currentPasscode, int newPasscode)
```

Cada método deve verificar se a ação faz sentido para o estado atual da porta antes de alterar qualquer coisa.
