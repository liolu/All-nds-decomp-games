/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0211df58(...);
extern s32 data_021f20bc;
extern s32 data_021f20c4;

s32 func_021016ec(s32 arg0) {
    s32 var_r4;
    s32 temp_r0;
    s32 *var_r5;

    if (data_021f20bc == 0) {
        return (s32) (0);
    }
    var_r5 = (s32 *) (&data_021f20c4);
    var_r4 = (s32) (0);
loop_3:
    temp_r0 = (s32) (*var_r5);
    if ((temp_r0 != 0) && (arg0 == M2C_FIELD((s8 *) func_0211df58(temp_r0), u8 *, 1))) {
        return (s32) ((&data_021f20c4)[var_r4]);
    }
    var_r4 += 1;
    var_r5 = (s32 *) ((s32 *) ((s8 *) var_r5 + 4));
    if (var_r4 >= 0x20) {
        return (s32) (0);
    }
    goto loop_3;
}
}
