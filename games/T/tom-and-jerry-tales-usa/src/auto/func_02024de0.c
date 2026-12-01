typedef struct {
    char pad[0x21];
    unsigned char f21;
    char pad2[6];
    int f28;
    char pad3[0x108 - 0x2C];
} Q;
typedef struct {
    int a;
    int b;
} P;
extern P data_020877f0[];
extern Q data_0206e9fc[];
extern char data_0206e684;
int func_02003030(int, char *, int, int, int);
void func_020312a4(int, P *, char *);
int func_02032570(int);
void func_02024de0(char *arg0) {
    int var_r8;
    P *var_r9 = data_020877f0;
    Q *q;
    for (var_r8 = 0; var_r8 < 5; var_r8++) {
        if (var_r8 == (unsigned char) arg0[0x7A] && (q = &data_0206e9fc[(unsigned char) arg0[0x100]], q->f21 != 0) &&
            q->f28 != 0) {
            data_020877f0[var_r8].a = q->f28;
        } else {
            func_020312a4(func_02003030(0, arg0, var_r8, 0, 0), var_r9, &data_0206e684);
        }
        data_020877f0[var_r8].b = func_02032570(func_02003030(3, arg0, var_r8, 0, 0));
        var_r9++;
    }
}
