#include "m2c.h"

M2C_UNK func_02084dd8(); /* extern */
M2C_UNK func_02089a44();                         /* extern */
s32 func_02097358();
M2C_UNK func_020851a4(); /* extern */
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;

s32 func_020ad418(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;

    func_02089a44(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2A8);
    func_02084dd8(&data_020fea78, 6, 0, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1400, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
    if (func_02097358(&data_02104738) != 0) {
        s16 step = M2C_FIELD(arg0, s16 *, 0x2AC) / 5;
        u16 flag = 0;

        if (step % 3 == 2) {
            flag = 1;
        }
        func_020851a4(&data_020fea78, 7, 2, -step, 0, 0xC0, 0x100, 0, 0, flag + 0xC0, 0x100, 0x2000, 0x1F, 2, 0x7FFF, 0, -1);
    } else {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x2A4);
        func_02084dd8(&data_020fea78, 7, 2, temp_r2 - 0x1800, -0x1000, temp_r2 + 0x800, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF, 0);
    }
    return 1;
}
