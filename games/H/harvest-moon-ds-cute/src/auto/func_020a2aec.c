#include "m2c.h"
s32 func_02004a38(s32 *, s32 *);
s32 *func_02004a4c(s32 *, s32);
s32 func_020a2a90(s32);
extern s32 data_021763c8;
extern s32 data_021763cc;
typedef struct {
    s8 pad[4];
    s16 v;
    s8 pad2[0x22];
} E;
typedef struct {
    s8 pad[0x52a4];
    E e[1];
} G;
extern G *data_021cf9ac;
void func_020a2aec(s32 *arg0, s32 arg1, ...) {
    E *e;
    if (func_020a2a90(*arg0) == 0) {
        return;
    }
    e    = &data_021cf9ac->e[*arg0 - 1];
    e->v = *func_02004a4c(&data_021763cc, func_02004a38(&data_021763c8, &arg1));
}
