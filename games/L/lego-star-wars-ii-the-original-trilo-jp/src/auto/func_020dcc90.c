/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
s32 func_020dcc4c();                                /* extern */
s32 func_020dd39c();                                /* extern */
M2C_UNK func_020dd550();                   /* extern */
extern M2C_UNK data_0211e940;
extern M2C_UNK func_020dcc84;

s32 func_020dcc90(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_020cea44();
    if (M2C_FIELD(M2C_FIELD(&data_0211e940, void **, 8), u16 *, 0x526) == 0) {
        M2C_FIELD(M2C_FIELD(&data_0211e940, void **, 8), s32 *, 0x5E4) = 0;
        M2C_FIELD(M2C_FIELD(&data_0211e940, void **, 8), u16 *, 0x526) = 1U;
        if (func_020dd39c() != 0) {
            func_020dd550(&func_020dcc84);
            var_r5 = 0;
        } else {
            var_r5 = func_020dcc4c();
        }
    }
    func_020cea58(temp_r4);
    return var_r5;
}
