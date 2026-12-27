#include "m2c.h"

M2C_UNK func_02000fb4();                    /* extern */
M2C_UNK func_02003e48();                   /* extern */
M2C_UNK func_02008028();                         /* extern */
M2C_UNK func_0202580c();                         /* extern */
M2C_UNK func_0202f41c();                      /* extern */
extern s32 data_02060b2c;
extern M2C_UNK data_0206a678;

void func_0203915c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x168) != 0) {
        data_02060b2c = 0x05000009;
        temp_r4       = M2C_FIELD(arg0, s32 *, 0x168);
        if (temp_r4 != 0) {
            func_0202580c(temp_r4);
            func_02008028(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
    }
    func_0202f41c(arg0 + 0x4C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x178);
    if (temp_r0 != 0) {
        func_02000fb4(temp_r0, 0x05000010);
        M2C_FIELD(arg0, s32 *, 0x178) = 0;
    }
    func_02003e48(&data_0206a678);
}
