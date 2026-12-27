#include "m2c.h"

M2C_UNK func_0202b534();                 /* extern */
M2C_UNK func_0202b70c();                            /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
extern M2C_UNK data_0210101c;

void func_0202bb28(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0202cc6c();
    temp_r5 = *M2C_FIELD(&data_0210101c, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0202b534(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_0202b70c();
    func_0202cc80(temp_r4);
}
