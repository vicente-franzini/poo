(Prato p, IngredientePrincipal i, Tempero t) Comida;

String inp = "";
while(true) {
    Console.Write("Digite o prato (Sopa, Ensopado, Caldeirada): ");
    inp = Console.ReadLine() ?? "";
    if(Enum.TryParse(inp, true, out Comida.p)) break;
    Console.WriteLine("Prato não existe!");
}

while(true) {
    Console.Write("Digite o Ingrediente Principal (Cogumelos, Frango, Cenouras, Batatas): ");
    inp = Console.ReadLine() ?? "";
    if(Enum.TryParse(inp, true, out Comida.i)) break;
    Console.WriteLine("Ingrediente não existe!");
}

while(true) {
    Console.Write("Digite o Tempero (Picante, Salgado, Doce): ");
    inp = Console.ReadLine() ?? "";
    if(Enum.TryParse(inp, true, out Comida.t)) break;
    Console.WriteLine("Tempero não existe!");
}

Console.WriteLine(
    $"Seu prato: {Enum.GetName(typeof(Prato), Comida.p)}" +
    $" de {Enum.GetName(typeof(IngredientePrincipal), Comida.i)}" +
    $" {Enum.GetName(typeof(Tempero), Comida.t)}"
);

enum Prato {
    Sopa,
    Ensopado,
    Caldeirada
};

enum IngredientePrincipal {
    Cogumelos,
    Frango,
    Cenouras,
    Batatas
};
enum Tempero {
    Picante,
    Salgado,
    Doce
};
