#include "m2c.h"
s32 func_020045d0(s32 *, s32 *);
s32 *func_020045e4(s32 *, s32);
s32 func_020afa38(s32);
extern s32 data_0218a1e8;
extern s32 data_0218a1ec;
typedef struct {
    s8 pad[4];
    s16 v;
    s8 pad2[0x22];
} E;
typedef struct {
    s8 pad[0x523C];
    E e[1];
} G;
extern G *data_021c0e20;
void func_020afa98(s32 *arg0, s32 arg1, ...) {
    E *e;
    if (func_020afa38(*arg0) == 0) {
        return;
    }
    e    = &data_021c0e20->e[*arg0 - 1];
    e->v = *func_020045e4(&data_0218a1ec, func_020045d0(&data_0218a1e8, &arg1));
}
