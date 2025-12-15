/*
Universidade de Brasília
Departamento de Ciência da Computação/IE
Semestre: 2/2025
Disciplina: Algoritmos e Programação de Computadores
Nome: Marianna de Castro Gilberto Penha Ferreira
Matricula: 252001109
*/



/* bibliotecas usadas */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/*===================== funcões para os desenhos na tela ======================*/

void desenho_inicial(){ 
    printf("\n");
    printf("            █████       █████ ███████████    █████████   ████                                                   \n");
    printf("            ░░███       ░░███ ░░███░░░░░███  ███░░░░░███ ░░███                                                   \n");
    printf("            ░███        ░███  ░███    ░███ ░███    ░███  ░███   ██████   █████ █████ ████████   ██████    █████ \n");
    printf("            ░███        ░███  ░██████████  ░███████████  ░███  ░░░░░███ ░░███ ░░███ ░░███░░███ ░░░░░███  ███░░  \n");
    printf("            ░███        ░███  ░███░░░░░░   ░███░░░░░███  ░███   ███████  ░███  ░███  ░███ ░░░   ███████ ░░█████ \n");
    printf("            ░███      █ ░███  ░███         ░███    ░███  ░███  ███░░███  ░░███ ███   ░███      ███░░███  ░░░░███\n");
    printf("            ███████████ █████ █████        █████   █████ █████░░████████  ░░█████    █████    ░░████████ ██████ \n");
    printf("            ░░░░░░░░░░░ ░░░░░ ░░░░░        ░░░░░   ░░░░░ ░░░░░  ░░░░░░░░    ░░░░░    ░░░░░      ░░░░░░░░ ░░░░░░  \n");
    printf("\n");
    printf("\n");

}

void desenho_menu(){

    printf("\n");
    printf("            ░█▄█░█▀▀░█▀█░█░█░░░░░░░░░\n");
    printf("            ░█░█░█▀▀░█░█░█░█░░░░░░░░░\n");
    printf("            ░▀░▀░▀▀▀░▀░▀░▀▀▀░▀░░▀░░▀░\n");
    printf("\n");
    printf("\n");
}

void desenho_config(){
    printf("\n");
    printf("            ░█▀▀░█▀█░█▀█░█▀▀░▀█▀░█▀▀░█░█░█▀▄░█▀█░█▀▀░█▀█░█▀▀░█▀▀░░░░░░░░░\n");
    printf("            ░█░░░█░█░█░█░█▀▀░░█░░█░█░█░█░█▀▄░█▀█░█░░░█░█░█▀▀░▀▀█░░░░░░░░░\n");
    printf("            ░▀▀▀░▀▀▀░▀░▀░▀░░░▀▀▀░▀▀▀░▀▀▀░▀░▀░▀░▀░▀▀▀░▀▀▀░▀▀▀░▀▀▀░▀░░▀░░▀░\n");
    printf("\n");
}

void desenho_ranking(){
    printf("\n\n");
    printf("            ░█▀▄░█▀█░█▀█░█░█░▀█▀░█▀█░█▀▀\n");
    printf("            ░█▀▄░█▀█░█░█░█▀▄░░█░░█░█░█░█\n");
    printf("            ░▀░▀░▀░▀░▀░▀░▀░▀░▀▀▀░▀░▀░▀▀▀\n");
    printf("\n\n");
}

void desenho_instrucoes(){
    printf("\n\n");
    printf("            ░█▀▀░█▀█░█▀▄░█▀▄░█▀▀░░░█▀█░░░▀▀█░█▀█░█▀▀░█▀█\n");
    printf("            ░▀▀█░█░█░█▀▄░█▀▄░█▀▀░░░█░█░░░░░█░█░█░█░█░█░█\n");
    printf("            ░▀▀▀░▀▀▀░▀▀░░▀░▀░▀▀▀░░░▀▀▀░░░▀▀░░▀▀▀░▀▀▀░▀▀▀\n");
    printf("\n\n");
}

void desenho_niveis(){
    printf("\n\n");
    printf("                    ░█░█░█▀█░█▄█░█▀█░█▀▀░░░█░░░█▀█░░░░░░░▀▄░░░░█\n");
    printf("                    ░▀▄▀░█▀█░█░█░█░█░▀▀█░░░█░░░█▀█░░░░▀░░░█░░░░▀\n");
    printf("                    ░░▀░░▀░▀░▀░▀░▀▀▀░▀▀▀░░░▀▀▀░▀░▀░░░░▀░░▀░░░░░▀\n");
    printf("\n\n");
}

void desenho_entreniveis(){
    printf("\n\n");
    printf("                    ░█▀█░█▄█░█▀█░░░░░░░█▀▄\n");
    printf("                    ░█▀█░█░█░█░█░░░▀▀▀░█░█\n");
    printf("                    ░▀░▀░▀░▀░▀▀▀░░░▀▀▀░▀▀░\n");
    printf("\n\n");
}

void desenho_despedida(){
    printf("\n\n");
    printf("                    ░█▀█░█▀▄░█▀▄░▀█▀░█▀▀░█▀█░█▀▄░█▀█░░░█▀█░█▀█░█▀▄░░░▀▀█░█▀█░█▀▀░█▀█░█▀▄░█\n");
    printf("                    ░█░█░█▀▄░█▀▄░░█░░█░█░█▀█░█░█░█▀█░░░█▀▀░█░█░█▀▄░░░░░█░█░█░█░█░█▀█░█▀▄░▀\n");
    printf("                    ░▀▀▀░▀▀░░▀░▀░▀▀▀░▀▀▀░▀░▀░▀▀░░▀░▀░░░▀░░░▀▀▀░▀░▀░░░▀▀░░▀▀▀░▀▀▀░▀░▀░▀░▀░▀\n");
    printf("                    ░░░░░░░░░░░░░░░░░█▀█░▀█▀░█▀▀░░░█▄█░█▀█░▀█▀░█▀▀░░░░░░░░░█▀▄░░░░░░░░░░░░\n");
    printf("                    ░░░░░░░░░░░░░░░░░█▀█░░█░░█▀▀░░░█░█░█▀█░░█░░▀▀█░░░░░▀▀▀░█░█░░░░░░░░░░░░\n");
    printf("                    ░░░░░░░░░░░░░░░░░▀░▀░░▀░░▀▀▀░░░▀░▀░▀░▀░▀▀▀░▀▀▀░░░░░▀▀▀░▀▀░░░░░░░░░░░░░\n");
    printf("\n\n");
}

void desenho_completou(){
    printf("\n\n");
    printf("                        ░█░█░█▀█░█▀▀░█▀▀░░░█▀▀░█▀█░█▄█░█▀█░█░░░█▀▀░▀█▀░█▀█░█░█░░░█▀█░░░▀▀█░█▀█░█▀▀░█▀█░░░░░░░█▀▄\n");
    printf("                        ░▀▄▀░█░█░█░░░█▀▀░░░█░░░█░█░█░█░█▀▀░█░░░█▀▀░░█░░█░█░█░█░░░█░█░░░░░█░█░█░█░█░█░█░░░▀▀▀░█░█\n");
    printf("                        ░░▀░░▀▀▀░▀▀▀░▀▀▀░░░▀▀▀░▀▀▀░▀░▀░▀░░░▀▀▀░▀▀▀░░▀░░▀▀▀░▀▀▀░░░▀▀▀░░░▀▀░░▀▀▀░▀▀▀░▀▀▀░░░▀▀▀░▀▀░\n");
    printf("\n\n");
}
/*=============================declarando as funcoes usadas no jogo=============================================*/

void menu(), configuracoes(), ranking(), salvar_ranking(), iniciar_jogo(), ler_arq(), limpar_tela(), instrucoes(); 
void boas_vindas(), zerar_ranking(), matriz_letras(), tracinhos();
int sair_jogo();

/*definindo funcões para limpar a tela*/
#if _WIN32
    #define CLEAR "cls"
#else
    #define CLEAR "clear"
#endif

/* struct para nickname e pontuacão do usuario*/
typedef struct {
    char nickname[50];
    int pontuacao;
} jogador;

/*===================variaveis globais=======================*/
jogador usuario;
char embaralhadas[9];
int numPalavras;
char casos[6][9];
FILE* arquivo;
int verificacao[10] = {0};
int pontos = 0;
char opcao;
/*=================================================================*/

/*.............funcao para limpar o terminal................*/
void limpar_tela(){
    system(CLEAR);
}
/*............funcao que dá boas-vindas ao jogador.....................*/
void boas_vindas(){
    limpar_tela();
    salvar_ranking();
    desenho_inicial();

    printf("            Seja bem-vinda(o)!\n");
    printf("            Digite seu nickname: ");
    scanf(" %[^\n]", usuario.nickname);


    printf("            Pressione ENTER para continuar...");
    getchar();
    getchar();

    limpar_tela();
    return menu();
}

/*............funcao p/ ler o arquivo "entrada.txt"..........*/
void ler_arq(){
    
 
  fscanf(arquivo, " %s", embaralhadas);
 
  fscanf(arquivo, " %d", &numPalavras);
  
  for(int i = 0; i < numPalavras; i++){
    fscanf(arquivo, " %s", casos[i]);
    
  }
  char hifen[2];
  fscanf(arquivo, " %s", hifen);
}




//======================================= o jogo ===============================================*/
void tracinhos(){
        int margem = 24; //deixa os tracinhos mais ao centro da tela
       
        for(int i = 0; i < numPalavras; i++){
            printf("%*s", margem, "");
            for(int j = 0; j < strlen(casos[i]); j++){
               if(verificacao[i] == 0){
                   printf(" _ ");
               } else{
                   printf("%c", casos[i][j]);
               }
            }
            printf("\n");
        }
        printf("\n");
}

/*...............funcao que printa letras embaralhadas em matriz..............*/
void matriz_letras(){

    /*deixar a matriz mais ao centro da tela*/
    #define espacamento_matriz "                        " //24 para a direita

 char matrizLetras[3][7];
         for(int i = 0; i < 3; i++){
            for(int j = 0; j < 7; j++){
                matrizLetras[i][j]=' ';
            }
         }

         matrizLetras[0][1] = embaralhadas[0];
         matrizLetras[0][3] = embaralhadas[1];
         matrizLetras[2][1] = embaralhadas[2];
         matrizLetras[2][3] = embaralhadas[3];
         matrizLetras[1][2] = embaralhadas[4];
         matrizLetras[1][4] = embaralhadas[5];
         matrizLetras[0][5] = embaralhadas[6];
         matrizLetras[2][5] = embaralhadas[7];

        printf("\n\n");
        for(int i = 0; i < 3; i++){
            printf(espacamento_matriz);
            for(int j = 0; j < 7; j++){
                printf("    %c", matrizLetras[i][j]); 
            }
            printf("\n");
        }
}

/*.........................funcao para inicar o jogo (opcão 1 do menu).................................*/
void iniciar_jogo(){
    system(CLEAR);
    arquivo =  fopen("entrada.txt", "r");
    
    int nivel = 1;
    pontos=0;

    while(nivel <= 10){
        
        memset(verificacao,0,sizeof(verificacao)); /*seta na memoria o vetor de verificacão como 0*/
        ler_arq();      /*leitura do arquivo entrada.txt*/

        system(CLEAR);
        printf("Nível %d\n", nivel);
        matriz_letras(); 
        printf("\n\n");
         
        while(1){
            limpar_tela();

            desenho_niveis();

            printf("                    Nível %d                       Pontuação = %d\n\n", nivel, pontos);

            matriz_letras();
            printf("\n\n");

            tracinhos();
            printf("\n");

            printf("                        Digite as palavras (ou 'sair' para desistir): ");
            char tentativa[20];
            scanf("%s", tentativa);
            getchar();

            /*caso o jogador queira sair no meio da fase*/
            if(strcmp(tentativa, "sair") == 0 || strcmp(tentativa, "SAIR") == 0){
                printf("\n                        Saindo do jogo...\n");

                salvar_ranking(); // salva a pontuacao feita naquele nivel

                printf("                        Não se preocupe! Sua pontuação foi salva. :)\n");
                printf("                        Pressione ENTER para voltar ao Menu.\n");
                getchar();

                limpar_tela();
                return menu();
            }        
            
    
            int acertou = 0; //flag
            int repetida = 0; //flag para conferir palavras repetidas
                for(int i = 0; i < numPalavras; i++){
                
                
                    if(strcmp(tentativa, casos[i]) == 0){ /*testa se o palpite eh igual à palavra do arquivo*/
                        if(verificacao[i] == 0){
                            acertou = 1;
                            verificacao[i] = 1; //ao igualar a verificacão a 1, eh entendido que aquela palavra foi preenchida, evitando repeticões
                            
                        }
                        else{
                            repetida = 1;
                        }
                    }
                    
                }
                if(acertou == 1){
                    pontos += 100;   
                    printf("\n                        Parabéns! Você acertou!! (+100 pontos) =D\n");
                    printf("                        Pressione ENTER para continuar.");
                    getchar();
                    acertou = 0;
                } 
                else if(repetida == 1){
                    pontos -= 10;
                    printf("\n                        Ops! Você já encontrou essa palavra (-10 pontos) :/ ... aperte ENTER para tentar novamente.\n");
                    getchar();
                }
                else{
                    pontos -= 10;
                    printf("\n                        Poxa (-10 pontos) :(\n                        Não era bem isso ... aperte ENTER para tentar novamente!\n");
                    getchar();
                }
                
     
            /*verifica se todas as palavras estão preenchidas para, assim, ir pra proxima fase */
            int sai_fase = 1; /*flag sai_fase = 1*/
            for(int i = 0; i < numPalavras; i++){
                if(verificacao[i] == 0){ /* = 0. significa que aquela palavra ainda não foi preenchida*/
                    sai_fase = 0; /*não sai da fase*/
                }
            }
            
                if(sai_fase == 1){
                    limpar_tela();
                    desenho_entreniveis();
                    printf("                    Nível %d                       Pontuação = %d\n\n", nivel, pontos);
                    matriz_letras();
                    printf("\n\n");

                    tracinhos(); //imprime a ultima palavra nos tracinhos antes de sair do loop

                    printf("\n                        Uhulll =D ! Você completou o nível %d!!\n                        Pressione ENTER.\n", nivel);
                    getchar();

                    /*saio da fase se todas as palavras já foram digitadas*/
                    break;
                } else{
                    /*se não, fico na fase*/
                    sai_fase= 0;
                }
        }

        salvar_ranking();

        /*...........mensagem para troca de nivel.................*/

        if(nivel == 10){        //caso nivel seja o ultimo
            desenho_completou();
            printf("                        Aperte ENTER para retornar ao Menu principal\n");
            getchar();
            return menu();
        }

        char opcao;
        printf("\n                        Gostaria de prosseguir para a próxima fase (S/N)? ");
        scanf("%c", &opcao);
        getchar();

        if(opcao == 'S' || opcao == 's'){
            nivel++;
            continue;
        }
        else if(opcao == 'N' || opcao == 'n'){
            printf("\n                        Tudo bem! Até a próxima! ;)"); 
            printf("\n                        Sua pontuação final foi de %d pontos!", pontos);
            printf("\n                        Pressione ENTER para voltar ao Menu.\n");
            getchar();
            return menu();
        }   
        
    }
    
}

/*==================================================================================================*/

/*..............................funcao para as configuracoes (opcao 4 do menu)..................................*/
void configuracoes(){
    limpar_tela();
    desenho_config();
    int opcao_config;
    printf("            1.   Zerar Ranking\n");
    printf("            2.   Voltar\n");
    printf("\n");
    
    /*............loop que pergunta qual opcão das configs. o jogador deseja executar..............*/
    while(1){
        opcao_config = 0; /* zera a opcao de escolha */
        printf("            O que desejar fazer? Digite o número correspondente: ");
        scanf("%d", &opcao_config);

        /* se o numero digitado estiver entre as opcões, o loop eh encerrado*/
        if(opcao_config > 0 && opcao_config < 3){
            break;
        }
        /* se o numero digitado não estiver entre as opcões (1, 2, 3, 4), imprime a seguinte mensagem:*/
        else{
            printf("Opção inválida! Tente outra vez!\n");
        }
    }

    if(opcao_config == 1){
        getchar();
        zerar_ranking();
    }

    /*se a opcao escolhida for 2, ir para instrucões*/
    else if(opcao_config == 2){
        getchar();
        menu();
    }
    limpar_tela();

}

/*..................................instrucoes p/ o jogo........................................*/

void instrucoes(){
    system(CLEAR);
    desenho_instrucoes();
    printf("            O 'LIPAlavras' é um projeto baseado nos outros dois jogos 'Word Spells' e 'Zen Word'.\n            Aqui, é apresentado ao jogador letras isoladas e embaralhadas, e seu dever é montar palavras as juntando.\n");
    printf("            As palavras são previamente definidas pelo jogo, sendo apenas fornecidos ao usuário o tamanho e o número de palavras.\n            Digite pelo teclado (em capslock) os seus palpites e clique em ENTER para enviá-los.\n");
    printf("            É possivel sair no meio do jogo se assim desejar. Basta digitar 'sair' ou 'SAIR' que você voltará ao Menu principal.\n"); 
    printf("            Ao acertar uma tentativa, o jogador é presenteado com 100 pontos, perdendo 10 a cada vez que errar e/ou repetir uma palavra.\n            O objetivo é ganhar o maior número de pontos descobrindo as palavras corretas.\n");
    printf("\n");
    printf("\n");
    printf("            Você consegue fazer isso?\n");
    printf("            Clique ENTER para retornar ao Menu e iniciar o jogo.\n");

    getchar();
    system(CLEAR);
    return menu();

}
/*................................................................................................*/

/*=============================== funcões do ranking ===============================*/

/*............funcão para montagem do ranking (opcão 3 do menu)............*/
void ranking(){
    system(CLEAR);
    desenho_ranking();
    jogador temp;
    int colocacao = 1, numDOjogador = 0, pontinhos;
    jogador numjogadores[100], aux;

    /*abrindo arquivo binario para o ranking*/
    FILE* rankFile;
    char file[] = "ranking.bin";    
    rankFile = fopen("ranking.bin", "rb");

    if(rankFile == NULL){
        printf("            Arquivo inexistente.\n");
    }
    else{
        while(fread(&temp, sizeof(jogador), 1, rankFile) != 0){
            numjogadores[numDOjogador] = temp;
            numDOjogador++;
        }
        fclose(rankFile);
    }
    printf("            número de jogadores = %d\n\n", numDOjogador);
    
    
    /*..........funcão bubble sort aprendida em aula p/ ordenacão (modo decrescente)...........*/
    for(int i = 0; i < numDOjogador - 1; i++){
        for(int j = 0; j < numDOjogador - i - 1; j++){
            if(numjogadores[j].pontuacao < numjogadores[j + 1].pontuacao){
                aux = numjogadores[j];
                numjogadores[j] = numjogadores[j + 1];
                numjogadores[j + 1] = aux;
            }
        }
    }
    
    for(int i = 0; i < numDOjogador; i++){
        pontinhos = 25 - strlen(numjogadores[i].nickname);
        printf("            %.3d %s ", colocacao, numjogadores[i].nickname);
        for (int i = 0; i < pontinhos; i++) {
            printf(".");
        }
        printf("             %d\n", numjogadores[i].pontuacao);
        
            colocacao++;
    }

    printf("\n            Pressione ENTER para voltar para o menu principal.\n");
    getchar();
    limpar_tela();
    return menu(); // volta  para o menu
    
}



/*.............funcao para salvar o ranking num arquivo......................*/
void salvar_ranking() {
    FILE *rankFile;
    rankFile = fopen("ranking.bin", "ab");
    usuario.pontuacao = pontos;
    fwrite(&usuario, sizeof(jogador), 1, rankFile);
    
    fclose(rankFile);
}

/*..................funcão para zerar o ranking (opcão 1 das configs.)........................*/
void zerar_ranking(){
    system(CLEAR);
    char opcao;
    desenho_config();
    printf("            Tem certeza de que quer zerar o ranking (S/N)? ");
    scanf("%c", &opcao);
    getchar();

    if(opcao == 'S' || opcao == 's'){
        FILE *rankFile;
        rankFile = fopen("ranking.bin", "wb");
        if(rankFile == NULL){
            printf("            Erro ao zerar ranking.\n"); /*se o arquivo não existir, nao tem como ser zerado*/
        }
        else{
            fclose(rankFile);
            printf("\n            Ranking zerado com sucesso! =D\n");
        }
        printf("            Pressione ENTER para voltar ao Menu.\n");
        getchar();
        return menu();
    }
    else if(opcao == 'N' || opcao == 'n'){
        printf("\n            Okaaayyy! Vamos fingir que isso não aconteceu ;)\n"); 
        printf("            Pressione ENTER para voltar ao Menu.\n");
        getchar();
        return menu();
    }

}
/*==========================================================================================================*/

/*.................funcão para sair do jogo (opcão 5 do menu)..........................*/
int sair_jogo(){
    limpar_tela();
    desenho_despedida();
    exit(0);
}

/*===============================funcão para o menu do jogo================================= */
void menu(){
    limpar_tela();
    desenho_menu();
    int opcao_menu;
    printf("            1.   Iniciar jogo\n");
    printf("            2.   Instruções\n");
    printf("            3.   Ranking\n");
    printf("            4.   Configurações\n");
    printf("            5.   Voltar para a tela inicial\n ");
    printf("           6.   Sair\n");
    printf("\n");
    
    /*............loop que pergunta qual opcão do menu o jogador deseja executar..............*/
    while(1){
        opcao_menu = 0; /* zera a opcao de escolha */
        printf("            O que desejar fazer? Digite o número correspondente: ");
        scanf("%d", &opcao_menu);

        /* se o numero digitado estiver entre as opcões, o loop eh encerrado*/
        if(opcao_menu > 0 && opcao_menu <= 6){
            break;
        }
        /* se o numero digitado não estiver entre as opcões (1, 2, 3, 4), imprime a seguinte mensagem:*/
        else{
            printf("Opcão inválida! Tente outra vez!\n");
        }
    }

    if(opcao_menu == 1){
        getchar();
        iniciar_jogo();
    }

    /*se a opcao escolhida for 2, ir para instrucões*/
    else if(opcao_menu == 2){
        getchar();
        instrucoes();
    }
    /*se a opcao escolhida for 3, ir para o ranking*/
    else if(opcao_menu == 3){
        getchar();
        ranking();
    }

    /*se a opcao escolhida for 4, ir para a funcao que zera o ranking*/
    else if(opcao_menu == 4){
        getchar();
        configuracoes();
    }

    /*se a opcao for 5, volta para a tela de inicio*/
    else if(opcao_menu == 5){
        getchar();
        boas_vindas();
    }
    /*se a opcao for 6, sai do jogo*/
    else if(opcao_menu == 6){
        getchar();
        sair_jogo();
    }

    limpar_tela();
}

/*=============================================================================================*/

int main(){
   
    boas_vindas();
    menu();


    return 0;
}