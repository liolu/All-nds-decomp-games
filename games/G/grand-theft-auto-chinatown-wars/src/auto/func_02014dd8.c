/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_02158974;
extern s32 data_021589ec;

s32 func_02014dd8(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_r3_2;
    s32 var_r3;
    s32 *var_r4;
    s32 var_r3_3;
    s32 var_r4_2;
    void *var_r0;

    var_r0 = arg0;
    if (arg2 != 0) {
        var_r4 = &data_02158974;
        var_r3 = 0;
    loop_2:
        if (arg1 == *var_r4) {
            return 1;
        }
        var_r3 += 1;
        var_r4 = (s32 *) ((s8 *) var_r4 + 4);
        if (var_r3 >= 2) {
            goto block_10;
        }
        goto loop_2;
    }
    var_r3_2 = &data_021589ec;
    var_r4_2 = 0;
loop_7:
    if (arg1 == *var_r3_2) {
        return 1;
    }
    var_r4_2 += 1;
    var_r3_2 = (s32 *) ((s8 *) var_r3_2 + 4);
    if (var_r4_2 >= 4) {
    block_10:
        var_r3_3 = 0;
    loop_11:
        if ((M2C_FIELD(var_r0, s32 *, 0) == 1) && (arg1 == M2C_FIELD(var_r0, s32 *, 0x18))) {
            return 1;
        }
        var_r3_3 += 1;
        var_r0 += 0x28;
        if (var_r3_3 >= 2) {
            return 0;
        }
        goto loop_11;
    }
    goto loop_7;
}
