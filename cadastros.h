#ifndef CADASTROS_H
#define CADASTROS_H

struct Aluno {
    int codigo;
    char nome[50];
    int idade;
    char serie[30];
};

struct Professor {
    int codigo;
    char nome[50];
    char disciplina[50];
    char telefone[20];
};

struct Turma {
    int codigo;
    char nome[50];
    char periodo[20];
    char sala[20];
};

int cadastrarAluno(struct Aluno alunos[], int qtd);
void listarAlunos(struct Aluno alunos[], int qtd);

int cadastrarProfessor(struct Professor professores[], int qtd);
void listarProfessores(struct Professor professores[], int qtd);

int cadastrarTurma(struct Turma turmas[], int qtd);
void listarTurmas(struct Turma turmas[], int qtd);

#endif