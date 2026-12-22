#include "m2c.h"

M2C_UNK func_02092d48();                 /* extern */
M2C_UNK func_02092f20();                            /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
extern M2C_UNK data_021d465c;

void func_02093424(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02094b6c();
    temp_r5 = *M2C_FIELD(&data_021d465c, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02092d48(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02092f20();
    func_02094b80(temp_r4);
}
