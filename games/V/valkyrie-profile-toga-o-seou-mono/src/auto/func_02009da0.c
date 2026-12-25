/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
s32 func_02009534();
s32 func_02006a54();
void func_02009748();
s32 func_02009da0(void *arg0) {
    s32 var_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r7;

    var_r5  = 0;
    temp_r6 = func_02006a40();
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (var_r7 == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) &= ~8;
        var_r5 = func_02009534(arg0);
    }
    func_02006a54(temp_r6);
    if (var_r5 != 0) {
        func_02009748(var_r5);
    }
    return var_r7;
}
