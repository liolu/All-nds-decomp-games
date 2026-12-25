/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_02040e4c(...);
extern M2C_UNK data_0209ad9c;
extern M2C_UNK data_0209adb8;

s32 func_02041500(s8 *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_r3)(s32);
    s32 var_r4;

    if (arg0 == 0) {
        func_02040e4c(&data_0209ad9c);
        return (s32) (0);
    }
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32(**)(s32), 0x20);
    if (temp_r3 != 0) {
        var_r4 = (s32) (temp_r3(M2C_FIELD(arg0, s32 *, 4)));
    } else {
        var_r4 = (s32) (0);
        func_02040e4c(&data_0209adb8, arg1, arg2);
    }
    return (s32) (var_r4);
}
}
