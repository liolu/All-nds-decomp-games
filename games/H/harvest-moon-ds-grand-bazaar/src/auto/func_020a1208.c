#include "m2c.h"

M2C_UNK func_0208bbcc();                            /* extern */
s32 func_020a10cc();                                /* extern */
M2C_UNK func_020c4120();           /* extern */
extern s32 data_02272508;

s32 func_020a1208(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = arg1;
    func_0208bbcc();
    if ((u32) (func_020a10cc() + 0x20) >= 0x2040U) {
        func_0208bbcc();
        var_r4 = 0x2040 - func_020a10cc();
    }
    func_0208bbcc();
    func_020c4120(arg0, data_02272508 + func_020a10cc(), var_r4);
    if (var_r4 != arg1) {
        return 1;
    }
    return 0;
}
