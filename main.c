#include <stdio.h>
#include "cadastros.h"

int main() {
    struct Aluno alunos[100];
    struct Professor professores[100];
    struct Turma turmas[100];
    
    int qtdAlunos = 0;
    int qtdProfessores = 0;
    int qtdTurmas = 0;
    
    int opcao;
    
    do {
        printf("\n===== SISTEMA DE CADASTROS ESCOLARES =====\n");
        printf("1 - Cadastrar aluno\n");
        printf("2 - Listar alunos\n");
        printf("3 - Cadastrar professor\n");
        printf("4 - Listar professores\n");
        printf("5 - Cadastrar turma\n");
        printf("6 - Listar turmas\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        
        switch(opcao) {
            case 1:
                qtdAlunos = cadastrarAluno(alunos, qtdAlunos);
                break;
            case 2:
                listarAlunos(alunos, qtdAlunos);
                break;
            case 3:
                qtdProfessores = cadastrarProfessor(professores, qtdProfessores);
                break;
            case 4:
                listarProfessores(professores, qtdProfessores);
                break;
            case 5:
                qtdTurmas = cadastrarTurma(turmas, qtdTurmas);
                break;
            case 6:
                listarTurmas(turmas, qtdTurmas);
                break;
            case 0:
                printf("\nEncerrando o sistema...\n");
                break;
            default:
                printf("\nOpcao invalida! Tente novamente.\n");
        }
    } while (opcao != 0);
    return 0;
}