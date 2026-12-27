#include "m2c.h"
s32 func_0200450c(s32 *, s32 *);
s32 *func_02004520(s32 *, s32);
extern s32 data_021952ac;
extern s32 data_021952b0;
typedef struct {
    u8 v;
    s8 pad[0x27];
} E;
typedef struct {
    s8 pad[0x523C];
    E e[1];
} G;
extern G *data_021cba20;
void func_020ba7d8(s32 *arg0, s32 arg1, ...) {
    E *e = &data_021cba20->e[*arg0 - 1];
    e->v = *func_02004520(&data_021952b0, func_0200450c(&data_021952ac, &arg1));
}
