/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_02038fe4();                  /* extern */
s32 func_02039394();                             /* extern */
s32 func_020c14c4();                             /* extern */
M2C_UNK func_020c14e0(); /* extern */
extern M2C_UNK data_020e9078;
extern M2C_UNK data_020e9088;
extern M2C_UNK data_020e93f4;
extern M2C_UNK data_02106fd0;
extern M2C_UNK data_02106fe0;

void func_02039434(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    M2C_UNK var_r5;
    s32 temp_r4;

    var_r5 = 0xA;
    if (func_02038fe4(arg5, &data_02106fd0) != 0) {
        var_r5 = 7;
    } else if (func_02038fe4(arg5, &data_020e93f4) != 0) {
        var_r5 = 1;
    } else if (func_02038fe4(arg5, &data_020e9088) != 0) {
        var_r5 = 1;
    } else if (func_02038fe4(arg5, &data_020e9078) != 0) {
        var_r5 = 0xD;
    } else if (func_02038fe4(arg5, &data_02106fe0) != 0) {
        var_r5 = 0xD;
    }
    temp_r4 = func_020c14c4(M2C_FIELD(arg0, s32 *, 0x14));
    func_020c14e0((s32) (arg2 * 0x521) >> 0xC, (s32) (arg3 * 0x522) >> 0xC, var_r5, func_02039394(arg4), (s32) arg7, temp_r4);
}
