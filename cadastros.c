#include <stdio.h>
#include "cadastros.h"

int cadastrarAluno(struct Aluno alunos[], int qtd) {
    printf("\n--- Cadastrar Aluno ---\n");
    printf("Codigo do aluno: ");
    scanf("%d", &alunos[qtd].codigo);
    
    printf("Nome do aluno: ");
    scanf(" %s", alunos[qtd].nome); 
    
    printf("Idade: ");
    scanf("%d", &alunos[qtd].idade);
    
    printf("Serie ou turma: ");
    scanf(" %s", alunos[qtd].serie);
    
    printf("Aluno cadastrado com sucesso!\n");
    return qtd + 1;
}

void listarAlunos(struct Aluno alunos[], int qtd) {
    printf("\n--- Lista de Alunos ---\n");
    if (qtd == 0) {
        printf("Nenhum aluno cadastrado.\n");
    } else {
        for (int i = 0; i < qtd; i++) {
            printf("Codigo: %d | Nome: %s | Idade: %d | Serie: %s\n", 
                   alunos[i].codigo, alunos[i].nome, alunos[i].idade, alunos[i].serie);
        }
    }
}

int cadastrarProfessor(struct Professor professores[], int qtd) {
    printf("\n--- Cadastrar Professor ---\n");
    printf("Codigo do professor: ");
    scanf("%d", &professores[qtd].codigo);
    
    printf("Nome do professor: ");
    scanf(" %s", professores[qtd].nome);
    
    printf("Disciplina: ");
    scanf(" %s", professores[qtd].disciplina);
    
    printf("Telefone: ");
    scanf(" %s", professores[qtd].telefone);
    
    printf("Professor cadastrado com sucesso!\n");
    return qtd + 1;
}

void listarProfessores(struct Professor professores[], int qtd) {
    printf("\n--- Lista de Professores ---\n");
    if (qtd == 0) {
        printf("Nenhum professor cadastrado.\n");
    } else {
        for (int i = 0; i < qtd; i++) {
            printf("Codigo: %d | Nome: %s | Disciplina: %s | Telefone: %s\n", 
                   professores[i].codigo, professores[i].nome, professores[i].disciplina, professores[i].telefone);
        }
    }
}

int cadastrarTurma(struct Turma turmas[], int qtd) {
    printf("\n--- Cadastrar Turma ---\n");
    printf("Codigo da turma: ");
    scanf("%d", &turmas[qtd].codigo);
    
    printf("Nome da turma: ");
    scanf(" %s", turmas[qtd].nome);
    
    printf("Periodo: ");
    scanf(" %s", turmas[qtd].periodo);
    
    printf("Sala: ");
    scanf(" %s", turmas[qtd].sala);
    
    printf("Turma cadastrada com sucesso!\n");
    return qtd + 1;
}

void listarTurmas(struct Turma turmas[], int qtd) {
    printf("\n--- Lista de Turmas ---\n");
    if (qtd == 0) {
        printf("Nenhuma turma cadastrada.\n");
    } else {
        for (int i = 0; i < qtd; i++) {
            printf("Codigo: %d | Nome: %s | Periodo: %s | Sala: %s\n", 
                   turmas[i].codigo, turmas[i].nome, turmas[i].periodo, turmas[i].sala);
        }
    }
}