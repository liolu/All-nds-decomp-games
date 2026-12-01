#include "m2c.h"

typedef struct T {
    s32 a;
    s32 b;
    s32 c;
} T;

extern u8 data_0206b874;
extern T data_02087798[2];
void func_02022110(void *, s32, s32, s32);
void func_0202211c(s32);
s32 func_0204b754(s32, s32);

void func_02022290(s32 arg0, s32 arg1, s32 arg2) {
    s32 i = 0;
    s32 m = 1;
    T *t;
    s32 x;
    func_02022110(&data_0206b874, arg0, arg1, arg2);
    x = arg0 << 12;
    t = data_02087798;
    do {
        if (arg2 & m) {
            if (arg1 != 0) {
                t->b = x;
                t->c = func_0204b754(x - t->a, arg1) >> 12;
            }
            if (arg1 == 0) {
                t->a = x;
                t->b = x;
                t->c = 0;
                func_0202211c(0);
            }
        }
        i++;
        m *= 2;
        t++;
    } while (i < 2);
}
