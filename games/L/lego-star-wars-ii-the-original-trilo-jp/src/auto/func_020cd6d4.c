/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cd1a8();                 /* extern */
M2C_UNK func_020cd7dc();                            /* extern */
s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
extern M2C_UNK data_02115964;

void func_020cd6d4(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_020cea44();
    temp_r5 = *M2C_FIELD(&data_02115964, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_020cd1a8(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_020cd7dc();
    func_020cea58(temp_r4);
}
