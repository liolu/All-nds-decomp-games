/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205607c();                           /* extern */
M2C_UNK func_020c3474();                 /* extern */
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov152_02237be0(s32 arg0) {
    s32 var_r1;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xDE8;
    if (M2C_FIELD(temp_r4, u8 *, 0xB) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020c3474(temp_r4, var_r1);
    temp_r0 = func_0205607c(arg0 + 0x90);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0, u8 *, 0x12) & 3) | 4);
        if (M2C_FIELD(temp_r4, u8 *, 0xB) != 0) {
            M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((3 & M2C_FIELD(temp_r0, u8 *, 0x12)) | 4);
            return;
        }
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (0x3C | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
    }
}
