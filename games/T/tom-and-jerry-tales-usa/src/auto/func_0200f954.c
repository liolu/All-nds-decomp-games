#include "m2c.h"

typedef struct {
    u16 a, b, c;
} T;
extern char *func_02059164(char *, const char *);
extern void func_0204f468(int, const char *, ...);
extern char data_0206ac38[], data_0206ac3c[], data_0206ac4c[];

void func_0200f954(int arg0, T *arg1, int arg2) {
    char x[2];
    char y[2];
    char z[2];
    func_02059164(x, data_0206ac38);
    func_02059164(y, data_0206ac38);
    func_02059164(z, data_0206ac38);
    if (arg1->a > 9) {
        z[0] = 0;
    }
    if (arg1->b > 9) {
        x[0] = 0;
    }
    if (arg2 != 0) {
        func_0204f468(arg0, data_0206ac3c, z, arg1->a, x, arg1->b, arg1->c / 10);
    } else {
        func_0204f468(arg0, data_0206ac4c, z, arg1->a, x, arg1->b);
    }
}
