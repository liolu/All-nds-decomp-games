/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 m[9];
} M;
void func_020fdd00(M *, s32, s32);
void func_020fdd38(M *, s32, s32);
void func_020fdd1c(M *, s32, s32);
void func_020fddd4(M *, M *, M *);
void func_0200e530(M *o, s32 a, s32 b, s32 c) {
    M n;
    M m;
    s32 k = (a >> 4) * 2, l = k + 1, i, j;
    func_020fdd00(&n, data_02127bf4[k], data_02127bf4[l]);
    i = (c >> 4) * 2, j = i + 1;
    func_020fdd38(&m, data_02127bf4[i], data_02127bf4[j]);
    func_020fddd4(&n, &m, &m);
    i = (b >> 4) * 2, j = i + 1;
    func_020fdd1c(o, data_02127bf4[i], data_02127bf4[j]);
    func_020fddd4(&m, o, o);
}
