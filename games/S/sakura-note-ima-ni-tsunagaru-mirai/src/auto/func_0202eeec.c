#include "m2c.h"

s32 func_0202f084();
s32 func_0202f0f0();
s32 func_02008a40();
extern M2C_UNK data_02093860;
extern M2C_UNK data_020938a4;

void func_0202eeec(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 == 0) {
        return;
    }
    if (func_0202f084(arg0, arg1) == 0) {
        return;
    }
    var_r0 = func_0202f0f0(arg0, arg1);
    if (var_r0 != 0) {
        var_r0 = func_02008a40(var_r0, &data_02093860, &data_020938a4, -1);
    }
    if (var_r0 == 0) {
        return;
    }
    M2C_FIELD(*(M2C_UNK *)var_r0, M2C_UNK (**)(), 0x18)((M2C_UNK *)var_r0);
}
