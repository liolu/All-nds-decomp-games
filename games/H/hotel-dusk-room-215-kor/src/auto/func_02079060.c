#include "m2c.h"

s32 func_0209a3b8(void *, s32);
s32 func_0209a42c(void *, s32);
void func_0209bb68();
void func_0206dd08();
void func_0208f618(void *, s16, s32);
void func_0208f6d0(void *, s16, s32);
extern M2C_UNK data_021105f8;
extern M2C_UNK data_020f8890;
extern M2C_UNK data_02107bac;

static inline s32 HasNew(void) {
    s32 i;
    s32 found = 0;

    for (i = 0; i < 0x20; i++) {
        if (func_0209a3b8(&data_021105f8, i) != 0 && func_0209a42c(&data_021105f8, i) == 0) {
            found = 1;
            break;
        }
    }
    return found;
}

void func_02079060(void *arg0, s32 arg1) {
    s32 i;
    s32 found;

    for (i = 0x28; i <= 0x2D; i++) {
        func_0208f618(&data_02107bac, i, arg1);
        func_0208f6d0(&data_02107bac, i, arg1);
    }
    found = HasNew();
    if (M2C_FIELD(arg0, s32 *, 0x944) != 0 && found != 0) {
        func_0209bb68(&data_020f8890);
    } else {
        func_0206dd08(arg0, arg1);
    }
}
