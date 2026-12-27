#include "m2c.h"

M2C_UNK func_020281c4();                     /* extern */
s32 func_0202992c();                                /* extern */
s32 func_0202a094();                                /* extern */
M2C_UNK func_0202a240();                   /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
extern M2C_UNK data_02100f60;
extern M2C_UNK func_02029964;

s32 func_02029970(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_0202cc6c();
    if (M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), u8 *, 0x50D) == 0) {
        func_020281c4(0);
    } else if (M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), u16 *, 0x526) = 1U;
        if (func_0202a094() != 0) {
            func_0202a240(&func_02029964);
            var_r5 = 0;
        } else {
            var_r5 = func_0202992c();
        }
    }
    func_0202cc80(temp_r4);
    return var_r5;
}
