#include "m2c.h"

M2C_UNK func_020c4cd8();                 /* extern */
M2C_UNK func_020c4eb0();                            /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
extern M2C_UNK data_02279d00;

void func_020c53b4(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_020c6aa8();
    temp_r5 = *M2C_FIELD(&data_02279d00, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_020c4cd8(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_020c4eb0();
    func_020c6abc(temp_r4);
}
