# projeto-apc
Projeto APC (25.2) - zen word

Para rodar o jogo no terminal do Linux, basta entrar na pasta "projeto-apc" digitando

                cd projeto-apc/gameplay
                
no terminal. Agora dentro da pasta, digite no terminal

                gcc -o jogo jogo.c
                
e, em seguida,

                ./jogo
                
                
Ao realizar tais comandos, aparecerá a tela inicial do jogo. Usei o site 'https://www.asciiart.eu/text-to-ascii-art' para criar desenhos e títulos com fontes, deixando o jogo mais atrativo e chamativo. Na tela, também terá um espaço para o usuário digitar o nickname que desejar usar.
É importante ressaltar que a tecla ENTER será um atalho importante para se locomover ao longo do jogo.

O Menu principal consiste em 6 opções: iniciar jogo, ranking, instruções, configurações (com zerar ranking), voltar à tela de início e sair.

Detalhes extras: 
- O jogo possui 10 fases. Ao completar todas, um desenho parabenizando aparece na tela, juntamente com a opção de voltar ao Menu.
- É possível sair do jogo sempre que quiser, até mesmo no meio de uma fase. Basta digitar "sair" ou "SAIR" que sua pontuação até ali será salva e a tela voltará para o Menu.
- O jogador ganhará 100 pontos sempre que acertar uma palavra, e perderá 10 a cada vez que errar e/ou repetir uma palavra já antes encontrada.
- A cada interação do jogador com a tela, uma mensagem relacionada aparecerá na tela (ex.: ao acertar/errar uma palavra, completar uma fase, etc.).
- Ao jogar, digite as tentativas em *capslock*. Palavras com letras minúsculas serão consideradas erradas pelo o jogo.