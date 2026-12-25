/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_02040e4c(...);
extern M2C_UNK data_0209ad68;
extern M2C_UNK data_0209ad84;

s32 func_020414a8(s8 *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_r3)(s32);
    s32 var_r4;

    if (arg0 == 0) {
        func_02040e4c(&data_0209ad68);
        return (s32) (0);
    }
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32(**)(s32), 0x18);
    if (temp_r3 != 0) {
        var_r4 = (s32) (temp_r3(M2C_FIELD(arg0, s32 *, 4)));
    } else {
        var_r4 = (s32) (0);
        func_02040e4c(&data_0209ad84, arg1, arg2);
    }
    return (s32) (var_r4);
}
}
