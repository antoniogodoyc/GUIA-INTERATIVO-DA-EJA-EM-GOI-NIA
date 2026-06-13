/*
 * =============================================================
 * Programa: EJA em Goiânia - Educação de Jovens e Adultos
 * Descrição: Mostra as unidades de EJA disponíveis na cidade
 *            de Goiânia para quem deseja voltar a estudar.
 * Fonte: Secretaria Municipal de Educação (SME) - Junho/2025
 * =============================================================
 */

#include <stdio.h>
#include <locale.h>

int main() {

    setlocale(LC_ALL, "");

    int opcao;

    printf("=======================================================\n");
    printf("   BEM-VINDO AO GUIA DE EJA DE GOIÂNIA\n");
    printf("   Educação de Jovens e Adultos\n");
    printf("=======================================================\n\n");

    printf("A EJA é para quem deseja retomar os estudos!\n");
    printf("Você pode se matricular a qualquer momento do ano.\n");
    printf("Não é preciso ter documentação escolar anterior.\n\n");

    printf("Para se matricular, basta apresentar:\n");
    printf("  - Documento pessoal (RG, CPF etc.)\n");
    printf("  - Comprovante de residência\n");
    printf("  - Ter pelo menos 15 anos de idade\n\n");

    printf("A escola faz uma avaliação e coloca você na turma\n");
    printf("certa para o seu nível de conhecimento.\n\n");

    printf("Os alunos da EJA municipal recebem GRATUITAMENTE:\n");
    printf("  - Jantar todas as noites\n");
    printf("  - Material escolar\n");
    printf("  - Uniforme\n\n");

    printf("=======================================================\n");
    printf("  O QUE VOCÊ GOSTARIA DE SABER?\n");
    printf("=======================================================\n");
    printf("  1 - Ver todas as escolas com EJA em Goiânia\n");
    printf("  2 - Saber mais sobre o que é a EJA\n");
    printf("  3 - Informações de contato da SME\n");
    printf("  0 - Sair do programa\n");
    printf("=======================================================\n");
    printf("Digite sua opção: ");
    scanf("%d", &opcao);

    if (opcao == 1) {

        printf("\n=======================================================\n");
        printf("  ESCOLAS COM EJA DISPONÍVEIS EM GOIÂNIA\n");
        printf("  (Rede Municipal - SME Goiânia, 2025)\n");
        printf("=======================================================\n\n");

        printf(" 1. E.M. GERALDA DE AQUINO\n");
        printf("    Rua Antônio Lisboa, 2-68\n");
        printf("    Bairro: Cidade Jardim\n\n");

        printf(" 2. E.M. JARDIM NOVA ESPERANÇA\n");
        printf("    Rua Jardim, Quadra 50, Lt. 15\n");
        printf("    Bairro: Jardim Nova Esperança\n\n");

        printf(" 3. E.M. MARIA DA TERRA\n");
        printf("    Rua BF 1A\n");
        printf("    Bairro: Bairro Floresta\n\n");

        printf(" 4. E.M. BRICE FRANCISCO CORDEIRO\n");
        printf("    Rua R-34, 191\n");
        printf("    Bairro: Vila Itatiaia\n\n");

        printf(" 5. E.M. PROF. LEONÍSIA NAVES DE ALMEIDA\n");
        printf("    Avenida Mangalo, 1 Qd 1 Lt 1\n");
        printf("    Bairro: Setor Morada do Sol\n\n");

        printf(" 6. E.M. MARCOS ANTÔNIO DIAS BATISTA\n");
        printf("    Rua 15 de Novembro, s/n\n");
        printf("    Bairro: Setor Estrela Dalva\n\n");

        printf(" 7. E.M. BOM JESUS\n");
        printf("    Praça Washington Luiz, 339 Qd 171 Lt 9a13\n");
        printf("    Bairro: Jardim Novo Mundo\n\n");

        printf(" 8. E.M. PROFESSORA D'ALKA LELES\n");
        printf("    Rua OM-21 Qd. APM-7\n");
        printf("    Bairro: Residencial Orlando de Morais\n\n");

        printf(" 9. E.M. MADRE FRANCISCA\n");
        printf("    Avenida Central Rua L-8 10, Qd X\n");
        printf("    Bairro: Vila Pedroso\n\n");

        printf("10. E.M. PROF. MARÍLIA CARNEIRO AZEVEDO DIAS\n");
        printf("    Rua GB 34, 150 Qd 58\n");
        printf("    Bairro: Jardim Guanabara 2\n\n");

        printf("11. E.M. DOM TOMÁS BALDUÍNO\n");
        printf("    Rua da Liberdade, 171-229\n");
        printf("    Bairro: Res. Jardins do Cerrado 1\n\n");

        printf("12. E.M. LAURINDO SOBREIRA DO AMARAL\n");
        printf("    Rua Valdir Azevedo\n");
        printf("    Bairro: Conjunto Vera Cruz\n\n");

        printf("13. E.M. RESIDENCIAL ITAIPU\n");
        printf("    Rua RI 24, SN QD. 44\n");
        printf("    Bairro: Residencial Itaipu\n\n");

        printf("14. E.M. JESUÍNA DE ABREU\n");
        printf("    Rua Igarité, 15\n");
        printf("    Bairro: Parque Amazônia\n\n");

        printf("15. E.M. JOSÉ ALVES VILA NOVA\n");
        printf("    R. 1031, unidade 103\n");
        printf("    Bairro: Parque Atheneu\n\n");

        printf("16. E.M. PROF. MOACIR MONCLAR BRANDÃO\n");
        printf("    Rua Travessa da Prata, Qd 144 Lt 26\n");
        printf("    Bairro: Parque Oeste Industrial\n\n");

        printf("=======================================================\n");
        printf("  Total: 16 escolas municipais com EJA em Goiânia\n");
        printf("=======================================================\n\n");

        printf("Gostaria de ver informações sobre alguma escola?\n");
        printf("Digite o número da escola (1 a 16) ou 0 para voltar: ");

        int escola;
        scanf("%d", &escola);

        if (escola >= 1 && escola <= 16) {
            printf("\n-----------------------------------------------\n");
            printf("  COMO REALIZAR A MATRÍCULA:\n");
            printf("-----------------------------------------------\n");
            printf("  1. Vá pessoalmente à escola escolhida\n");
            printf("  2. Leve seu documento pessoal (RG ou CPF)\n");
            printf("  3. Leve um comprovante de endereço\n");
            printf("  4. Solicite a matrícula na EJA\n");
            printf("  A escola vai avaliar seu nível e\n");
            printf("  indicar a turma ideal para você!\n");
            printf("-----------------------------------------------\n\n");

            printf("Funcionamento das aulas:\n");
            printf("  - Horário: Noturno (a partir das 18h)\n");
            printf("  - Duração do curso: 3 anos\n");
            printf("  - Matrículas abertas o ano todo\n\n");

        } else if (escola == 0) {
            printf("\nRetornando ao menu principal...\n\n");
        } else {
            printf("\nNúmero inválido. Por favor, escolha entre 1 e 16.\n\n");
        }

    } else if (opcao == 2) {

        printf("\n=======================================================\n");
        printf("  O QUE É A EJA?\n");
        printf("=======================================================\n\n");

        printf("A EJA (Educação de Jovens e Adultos) é um programa\n");
        printf("de ensino público e GRATUITO criado para pessoas que\n");
        printf("não tiveram a oportunidade de estudar na idade certa,\n");
        printf("ou que precisaram parar os estudos.\n\n");

        printf("NÃO EXISTE IDADE MÁXIMA para estudar!\n");
        printf("A EJA atende jovens, adultos E IDOSOS.\n\n");

        printf("O que você vai aprender na EJA municipal:\n");
        printf("  - Alfabetização (para quem nunca estudou)\n");
        printf("  - Anos Iniciais do Ensino Fundamental\n");
        printf("    (equivalente ao 1º ao 5º ano)\n\n");

        printf("Benefícios de voltar a estudar:\n");
        printf("  - Melhorar a leitura e a escrita\n");
        printf("  - Contas do dia a dia ficam mais fáceis\n");
        printf("  - Mais independência nas tarefas cotidianas\n");
        printf("  - Convívio social e novas amizades\n");
        printf("  - Orgulho e autoestima elevados!\n\n");

        printf("=======================================================\n\n");

    } else if (opcao == 3) {

        printf("\n=======================================================\n");
        printf("  CONTATO - SECRETARIA MUNICIPAL DE EDUCAÇÃO (SME)\n");
        printf("=======================================================\n\n");

        printf("  Telefone : (62) 3416-6344\n\n");
        printf("  E-mail   : educacao.educacao@goiania.go.gov.br\n\n");
        printf("  Endereço : Avenida do Cerrado, nº 999\n");
        printf("             Park Lozandes - Goiânia / GO\n");
        printf("             CEP: 74884-092\n\n");
        printf("  Horário  : 07h às 18h (diurno)\n");
        printf("             18h às 22h (noturno)\n\n");
        printf("  Site     : sme.goiania.go.gov.br\n\n");
        printf("=======================================================\n\n");

    } else if (opcao == 0) {

        printf("\nSaindo do programa. Até logo!\n\n");

    } else {

        printf("\nOpção inválida! Por favor, escolha entre 0 e 3.\n\n");

    }

    printf("=======================================================\n");
    printf("  Nunca é tarde para aprender!\n");
    printf("  A educação transforma vidas em qualquer idade.\n");
    printf("=======================================================\n\n");

    return 0;
}
