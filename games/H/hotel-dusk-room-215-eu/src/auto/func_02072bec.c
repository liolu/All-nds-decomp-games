#include "m2c.h"

s32 func_02004f44();                         /* extern */
s32 func_02058994();                                /* extern */
extern s32 data_021f7fa4;

void func_02072bec(void *arg0) {
    s32 var_r0;

    if (data_021f7fa4 != 0) {
        return;
    }
    var_r0 = func_02004f44(0x21C);
    if (var_r0 != 0) {
        var_r0 = func_02058994();
    }
    data_021f7fa4                = var_r0;
    M2C_FIELD(arg0, s8 *, 0x33A) = 1;
}
