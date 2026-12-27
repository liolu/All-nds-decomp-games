#include "m2c.h"
s32 func_0200450c(s32 *, s32 *);
s32 *func_02004520(s32 *, s32);
s32 func_020ba914(s32);
extern s32 data_021952bc;
extern s32 data_021952c0;
typedef struct {
    s8 pad[4];
    s16 v;
    s8 pad2[0x22];
} E;
typedef struct {
    s8 pad[0x523C];
    E e[1];
} G;
extern G *data_021cba20;
void func_020ba974(s32 *arg0, s32 arg1, ...) {
    E *e;
    if (func_020ba914(*arg0) == 0) {
        return;
    }
    e    = &data_021cba20->e[*arg0 - 1];
    e->v = *func_02004520(&data_021952c0, func_0200450c(&data_021952bc, &arg1));
}
