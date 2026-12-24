/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a6f20();
s32 func_020aa900();
void func_020a7854();
s32 func_020b58c0();
s32 func_020a7a94(void *arg0, void *arg1, void *arg2) {
    s16 sp8;
    s16 spA;
    s32 var_r5;
    s32 temp_r4;
    s32 var_r0;
    u32 temp_r0;
    s16 spC;
    s16 spE;

    if ((M2C_FIELD(arg2, s16 *, 0x94CC) == M2C_FIELD(arg2, s16 *, 0x94CE)) && (M2C_FIELD(arg0, s16 *, 0x20) & 8) &&
        (M2C_FIELD(arg1, u8 *, 0x18) == 1)) {
        temp_r0 = func_020aa900(func_020a6f20(arg0)) << 9;
        temp_r4 = (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
        func_020a7854(arg1, (s32) M2C_FIELD(arg1, u8 *, 0x18), &spC, &spE, &sp8, &spA);
        var_r5 = M2C_FIELD(arg0, s16 *, 0x1E);
        if ((s32) var_r5 <= 1) {
            var_r5 = 1;
        }
        if ((s32) (var_r5 * func_020b58c0((spE - spC) + 1, (spA - sp8) + 1)) <= temp_r4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
