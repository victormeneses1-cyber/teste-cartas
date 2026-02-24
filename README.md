# 🃏 Super Trunfo – Estados do Brasil

Projeto desenvolvido em linguagem **C** simulando o jogo clássico **Super Trunfo**, utilizando dados dos estados brasileiros.

---

## 📌 Sobre o Projeto

O programa:

- Cadastra 27 cartas (Estados do Brasil)
- Sorteia 2 cartas aleatoriamente
- Permite que o jogador escolha um atributo
- Compara os valores entre jogador e máquina
- Exibe o vencedor da rodada

---

## 🎮 Como Funciona

1. O programa exibe todas as cartas cadastradas.
2. Duas cartas são sorteadas automaticamente:
   - Carta 1 → Jogador
   - Carta 2 → Máquina
3. O jogador escolhe o atributo:
   - 1 → População
   - 2 → Área
   - 3 → PIB
4. O sistema compara os valores e mostra o resultado.

---

## 🧠 Conceitos Utilizados

- `struct`
- Vetor de structs
- `rand()` para sorteio
- `switch`
- `if / else`
- Entrada de dados com `scanf`
- Tipos numéricos (`long long`, `float`)
- Formatação com `printf`

---

## 🛠️ Como Compilar e Executar

No terminal:

```bash
gcc main.c -o super_trunfo
./super_trunfo
```

---

## 📊 Estrutura da Carta

Cada carta contém:

- Código
- Estado
- Capital
- População
- Área (km²)
- PIB (bilhões R$)

---

## 🗂 Estrutura do Projeto

```
teste-cartas/
│
└── teste-novato/
    ├── main.c
    ├── main
    └── super_trunfo
```

---

## 🚀 Melhorias Futuras

- [ ] Sistema de pontuação
- [ ] Melhor de 3 rodadas
- [ ] Evitar sorteio da mesma carta
- [ ] Interface mais organizada
- [ ] Salvar ranking em arquivo
- [ ] Menu inicial do jogo

---

## 👨‍💻 Autor

Desenvolvido por **Victor Meneses**  
Projeto para prática de lógica de programação em C.

---

## 📌 Status do Projeto

🚧 Em desenvolvimento  
🎯 Foco em aprendizado de lógica e estrutura de dados
