/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
extern M2C_UNK data_021e11e4;

s32 func_02065804(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    s32 var_r3;
    s32 var_r6;

    if (M2C_FIELD(&data_021e11e4, s32 *, 0x58) == 1) {
        var_r5 = (s32) (0x28);
        var_r6 = (s32) (0x100);
        var_r3 = (s32) (0xC0);
        if (M2C_FIELD(arg0, u8 *, 0x718) != 0) {
            var_r5 = (s32) (0x18);
            var_r6 = (s32) (0xF4);
            var_r3 = (s32) (0xAE);
        }
        if ((arg1 < 0x20) || (arg1 > var_r6)) {
            return (s32) (0);
        }
        if ((arg2 < (s32) (var_r5 + 0x100)) || (arg2 > (s32) (var_r3 + 0x100))) {
            return (s32) (0);
        }
    }
    return (s32) (1);
}
}
