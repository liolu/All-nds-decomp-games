/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02102d4c();                             /* extern */
M2C_UNK func_021038c8();                            /* extern */
extern M2C_UNK data_021f2250;

void func_021037f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 var_r4;

    func_021038c8();
    if (arg4 != 0) {
        if (arg7 != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if (M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK(**)(s32, s32, s32, s32, s32), 0x58) != NULL) {
            M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK(**)(s32, s32, s32, s32, s32),
                      0x58)(var_r4, func_02102d4c(arg1), arg6, arg7, arg8);
        }
    } else if (M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK(**)(s32, s32, s32, s32, s32), 0x58) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK(**)(s32, s32, s32, s32, s32), 0x58)(0, func_02102d4c(arg1),
                                                                                                       arg6, arg7, arg8);
    }
}
