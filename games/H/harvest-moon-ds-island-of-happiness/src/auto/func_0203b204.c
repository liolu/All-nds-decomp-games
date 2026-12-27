#include "m2c.h"

M2C_UNK func_0203ca08();                         /* extern */
M2C_UNK func_02044e6c();                            /* extern */
M2C_UNK func_020456bc();                         /* extern */
extern M2C_UNK data_02107ad4;
extern s32 data_02107c88;
extern M2C_UNK data_027e0000;

void func_0203b204(void) {
    if ((s32) M2C_FIELD(&data_02107ad4, s32 *, 0x2C) > 0) {
        if (M2C_FIELD(&data_02107ad4, s32 *, 0x18) == 0) {
            M2C_FIELD(&data_02107ad4, s32 *, 0x30) = 1;
        } else {
            func_0203ca08(data_02107c88);
            func_020456bc(M2C_FIELD(&data_02107ad4, s32 *, 0x1C));
            M2C_FIELD(&data_02107ad4, s32 *, 0x18) = 0;
            func_02044e6c();
        }
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
