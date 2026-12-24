/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516a0();
s32 func_02055674();
s32 func_020516e4();
s32 func_0202e680();
s32 func_02007bb8();
void func_0202e3a4();
void func_0202e668();
s32 func_02051660();
void func_02051644();
extern s32 data_020da774;

void func_02079ff4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r6;

    temp_r0   = func_020516a0(0x6000);
    temp_r0_2 = func_02055674(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x109F4), temp_r0, 0x6000, 0xBFB);
    if (temp_r0_2 < 0xBFC) {
        temp_r0_3 = func_020516e4(4);
        var_r6    = temp_r0_3;
        if (var_r6 != 0) {
            var_r6 = func_0202e680(temp_r0_3);
        }
        func_02007bb8(temp_r0, *(M2C_UNK *) var_r6, temp_r0_2);
        func_0202e3a4(var_r6, data_020da774, arg1);
        if (var_r6 != 0) {
            func_0202e668(var_r6);
            func_02051660(var_r6);
        }
    }
    func_02051644(temp_r0);
}
