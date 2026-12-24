#include "m2c.h"

M2C_UNK func_0201b648(M2C_UNK, M2C_UNK);            /* extern */
void *func_02055af4();                              /* extern */
s32 func_0205860c(M2C_UNK);                         /* extern */
s32 func_02059d9c();                                /* extern */
extern M2C_UNK data_020f0b9c;

s32 func_02058ff4(s32 arg0) {
    s32 temp_r0;
    void *temp_r5;

    temp_r5 = func_02055af4();
    if ((arg0 == 1) && (M2C_FIELD(&data_020f0b9c, s32 *, 0x10) == 0)) {
        temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x48);
        if ((temp_r0 != 0) && (temp_r0 != 5) && (temp_r0 != 9)) {
            if (func_02059d9c() == 0xC) {
                if (M2C_FIELD(temp_r5, s8 *, 0x5E) == func_0205860c(3)) {
                    func_0201b648(9, 0x14);
                }
            } else {
                func_0201b648(9, 0x14);
            }
        }
        M2C_FIELD(&data_020f0b9c, s32 *, 0x14) = 0;
    }
    M2C_FIELD(&data_020f0b9c, s32 *, 0x10) = arg0;
    return 1;
}
