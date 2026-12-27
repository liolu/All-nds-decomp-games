#include "m2c.h"
s32 func_020045d0(s32 *, s32 *);
s32 *func_020045e4(s32 *, s32);
extern s32 data_0218a1d8;
extern s32 data_0218a1dc;
typedef struct {
    u8 v;
    s8 pad[0x27];
} E;
typedef struct {
    s8 pad[0x523C];
    E e[1];
} G;
extern G *data_021c0e20;
void func_020af8fc(s32 *arg0, s32 arg1, ...) {
    E *e = &data_021c0e20->e[*arg0 - 1];
    e->v = *func_020045e4(&data_0218a1dc, func_020045d0(&data_0218a1d8, &arg1));
}
