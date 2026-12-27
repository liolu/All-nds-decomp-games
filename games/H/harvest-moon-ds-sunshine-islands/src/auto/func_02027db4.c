#include "m2c.h"

M2C_UNK func_020292e0();                         /* extern */
M2C_UNK func_02030724();                         /* extern */
M2C_UNK func_02036e28();                            /* extern */
extern M2C_UNK data_020ec698;
extern s32 data_020ec858;
extern M2C_UNK data_027e0000;

void func_02027db4(void) {
    if ((s32) M2C_FIELD(&data_020ec698, s32 *, 4) > 0) {
        if (M2C_FIELD(&data_020ec698, s32 *, 0x10) == 0) {
            M2C_FIELD(&data_020ec698, s32 *, 0xC) = 1;
        } else {
            func_020292e0(data_020ec858);
            func_02030724(M2C_FIELD(&data_020ec698, s32 *, 8));
            M2C_FIELD(&data_020ec698, s32 *, 0x10) = 0;
            func_02036e28();
        }
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
