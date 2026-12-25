/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02004c58();
void func_0200f31c();
extern M2C_UNK data_020a9510;
extern M2C_UNK data_020a9518;
extern M2C_UNK data_020a9520;
extern M2C_UNK data_020a9524;

s32 func_0207b958(s16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[4];
    s32 sp0[2];
    s16 *var_r6;
    s32 var_r4;
    s8 *var_r1;
    s8 temp_r0;

    var_r6 = arg0;
    var_r4 = 0;
    if (arg2 > 0) {
        if (arg3 != 0) {
            func_02004c58(sp0, 8, &data_020a9510, arg2);
        } else {
            func_02004c58(sp0, 8, &data_020a9518, arg2);
        }
    } else if (arg3 != 0) {
        func_0200f31c(sp0, &data_020a9520);
    } else {
        func_0200f31c(sp0, &data_020a9524);
    }
    func_02004c58(sp8, 0x10, sp0, arg1);
    var_r1 = sp8;
loop_8:
    temp_r0 = *var_r1;
    var_r1 += 1;
    *var_r6 = (s16) temp_r0;
    if (temp_r0 != 0) {
        var_r6 = (s16 *) ((s8 *) var_r6 + 2);
        var_r4 += 1;
        goto loop_8;
    }
    return var_r4;
}
