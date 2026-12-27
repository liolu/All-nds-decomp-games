#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_0202aed8();                     /* extern */
s32 func_0202c640();                                /* extern */
s32 func_0202cda8();                                /* extern */
M2C_UNK func_0202cf54();                   /* extern */
extern M2C_UNK data_020f24e0;
extern M2C_UNK func_0202c678;

s32 func_0202c684(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_0201c04c();
    if (M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), u8 *, 0x50D) == 0) {
        func_0202aed8(0);
    } else if (M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 8), u16 *, 0x526) = 1U;
        if (func_0202cda8() != 0) {
            func_0202cf54(&func_0202c678);
            var_r5 = 0;
        } else {
            var_r5 = func_0202c640();
        }
    }
    func_0201c060(temp_r4);
    return var_r5;
}
