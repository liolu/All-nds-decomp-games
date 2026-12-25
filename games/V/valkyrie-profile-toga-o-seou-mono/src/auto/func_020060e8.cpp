/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02006a40(...);
s32 func_02005f38(...);
s32 func_02006a54(...);
s32 func_02005f10(...);
extern M2C_UNK data_020aa004;

void func_020060e8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 temp_r7;
    s8 *temp_r0;
    s32 temp_r4;
    s32 var_r6;

    var_r6  = (s32) (arg1);
    temp_r4 = (s32) (func_02006a40());
    temp_r0 = (s8 *) (*((M2C_UNK *) ((s8 *) &data_020aa004 + (arg0 * 4))));
    if (var_r6 < 0) {
        var_r6 = (s32) (M2C_FIELD(temp_r0, s32 *, 0));
    }
    temp_r7                      = (s32) ((var_r6 * 0xC) + M2C_FIELD(temp_r0, s32 *, 0x10));
    temp_r5                      = (s32) (arg2 - 0x20);
    M2C_FIELD(temp_r7, s32 *, 8) = (s32) (func_02005f10(M2C_FIELD(temp_r7, s32 *, 8), temp_r5));
    M2C_FIELD(temp_r7, s32 *, 4) = (s32) (func_02005f38(M2C_FIELD(temp_r7, s32 *, 4), temp_r5));
    func_02006a54(temp_r4);
}
}
