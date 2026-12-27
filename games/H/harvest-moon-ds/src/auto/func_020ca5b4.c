#include "m2c.h"
typedef struct {
    s32 a, b, c;
} E;
typedef struct {
    E e[100];
    s32 n;
} G;
extern G data_022be650;
extern u8 data_022be654[];
void func_0214131c(s32, E);
void func_020ca5b4(void) {
    E *p = (E *) (data_022be654 - 4);
    while (data_022be650.n != 0) {
        func_0214131c(3, *p);
        p++;
        data_022be650.n--;
    }
}
