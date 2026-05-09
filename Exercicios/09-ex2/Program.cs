int senha = 0;

while(true) {
    Console.Write("Digite o código inicial: ");
    if(int.TryParse(Console.ReadLine(), out senha)) break;
    Console.WriteLine("Senha inválida (algo deu errado).");
}

Door porta = new(senha);

Ações acao = Ações.__nada;
while(true) {
    Console.WriteLine($"> A porta está {Enum.GetName(typeof(DoorState), porta.getState())}");

    Console.WriteLine(
        "Ações - Abrir, Fechar, Trancar, Destrancar, Alterar, Sair\n" + 
        "Digite a sua ação:"
    );

    if(!Enum.TryParse(Console.ReadLine(), true, out acao)) acao = Ações.__nada;

    bool result = true;
    if(acao == Ações.Abrir) {
        result = porta.abrir();
    } else if(acao == Ações.Fechar) {
        result = porta.fechar();
    } else if(acao == Ações.Trancar) {
        result = porta.trancar();
    } else if(acao == Ações.Destrancar) {
        while(true) {
            Console.Write("Digite a senha: ");
            if(int.TryParse(Console.ReadLine(), out senha)) break;
            Console.WriteLine("Senha inválida (algo deu errado).");
        }
        result = porta.destrancar(senha);
    } else if(acao == Ações.Alterar) {
        while(true) {
            Console.Write("Digite a senha atual: ");
            if(int.TryParse(Console.ReadLine(), out senha)) break;
            Console.WriteLine("Senha inválida (algo deu errado).");
        }

        int senhaNova = 0;
        while(true) {
            Console.Write("Digite a senha nova: ");
            if(int.TryParse(Console.ReadLine(), out senhaNova)) break;
            Console.WriteLine("Senha inválida (algo deu errado).");
        }
        
        result = porta.trocar(senha, senhaNova);
    } else if(acao == Ações.Sair) {
        break;
    }

    if(!result) Console.WriteLine("Algo deu errado nessa ação.");
}

class Door {
    private DoorState _estado = DoorState.Aberta;

    private int? _senha = null;

    public Door(int senha) {
        _senha = senha;
    }

    public bool fechar() {
        if(_estado == DoorState.Aberta) {
            _estado = DoorState.Fechada;
            return true;
        }

        return false;
    }

    public bool abrir() {
        if(_estado == DoorState.Fechada) {
            _estado = DoorState.Aberta;
            return true;
        }

        return false;
    }

    public bool trancar() {
        _estado = DoorState.Trancada;
        return true;
    }

    public bool destrancar(int senha) {
        if(_estado == DoorState.Trancada && senha == _senha) {
            _estado = DoorState.Fechada;
            return true;
        }

        return false;
    }

    public bool trocar(int senhaAtual, int senhaNova) {
        if(senhaAtual == _senha) {
            _senha = senhaNova;
            return true;
        }

        return false;
    }

    public DoorState getState() {
        DoorState r = _estado;
        return r;
    }

};

enum DoorState {
    Aberta,
    Fechada,
    Trancada
}
enum Ações {
    Abrir,
    Fechar,
    Trancar,
    Destrancar,
    Alterar,
    Sair,

    __nada
};