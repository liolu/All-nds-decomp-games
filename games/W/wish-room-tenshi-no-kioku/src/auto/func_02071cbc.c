#include "m2c.h"

s32 func_02004e98();                         /* extern */
s32 func_02058160();                                /* extern */
extern s32 data_021f4b04;

void func_02071cbc(void *arg0) {
    s32 var_r0;

    if (data_021f4b04 != 0) {
        return;
    }
    var_r0 = func_02004e98(0x21C);
    if (var_r0 != 0) {
        var_r0 = func_02058160();
    }
    data_021f4b04                = var_r0;
    M2C_FIELD(arg0, s8 *, 0x33A) = 1;
}
