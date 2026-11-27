typedef struct {
    // データを格納する配列の先頭アドレス
    char *data;
    // スタックの最大容量
    int max;
    // スタックポインタ
    int sp;
} Stack;

Stack* init_stack(int max);
int is_empty(Stack *stack);
int is_full(Stack *s);
int push(Stack *stack, int value);
int pop(Stack *stack);
int peek(Stack *stack);
void freeStack(Stack *stack);
void clear(Stack *stack);
int search(Stack *stack, int value);
void print(Stack *stack);