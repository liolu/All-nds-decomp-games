#include "m2c.h"

s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
M2C_UNK func_020a35a4();                     /* extern */
s32 func_020a4d0c();                                /* extern */
s32 func_020a5474();                                /* extern */
M2C_UNK func_020a5620();                   /* extern */
extern M2C_UNK data_021dd620;
extern M2C_UNK func_020a4d44;

s32 func_020a4d50(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_02094b6c();
    if (M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), u8 *, 0x50D) == 0) {
        func_020a35a4(0);
    } else if (M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), u16 *, 0x526) = 1U;
        if (func_020a5474() != 0) {
            func_020a5620(&func_020a4d44);
            var_r5 = 0;
        } else {
            var_r5 = func_020a4d0c();
        }
    }
    func_02094b80(temp_r4);
    return var_r5;
}
