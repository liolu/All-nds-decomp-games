#include "m2c.h"

M2C_UNK func_02084dd8(); /* extern */
M2C_UNK func_020851a4(); /* extern */
s32 func_02097358(void *);
extern M2C_UNK data_020fea78;
extern u8 data_02104738[];

void func_02015274(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s16 scroll = 0;

    if (func_02097358(data_02104738) != 0) {
        scroll = M2C_FIELD(arg0, s32 *, 0x2B8) / 64;
    }
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x594) != 0) {
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x2BC);
            func_02084dd8(&data_020fea78, 7, 1, temp_r3 - 0x800, -0x1000, temp_r3 + 0x1480, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF,
                          0);
            temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x2BC);
            func_02084dd8(&data_020fea78, 7, 2, temp_r3_2 - 0x1000, -0x1000, temp_r3_2 + 0x200, 0x1000, 0x219A, 0x1F, 1, 0,
                          0x7FFF, 0);
        } else {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x2BC);
            func_02084dd8(&data_020fea78, 7, 1, temp_r1 - 0x1000, -0x1000, temp_r1 + 0xC80, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF,
                          0);
        }
        if (func_02097358(data_02104738) != 0) {
            func_020851a4(&data_020fea78, 6, 0, scroll, 0, 0x1E0, 0x100, 0, 0, 0x1E0, 0x100, 0x2333, 0x1F, 0, 0x7FFF, 0, -1);
        } else {
            temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x2B8);
            func_02084dd8(&data_020fea78, 6, 0, temp_r3_3 - 0x1000, -0x1000, temp_r3_3 + 0x4000, 0x1000, 0x2333, 0x1F, 1, 0,
                          0x7FFF, 0);
        }
    } else if (func_02097358(data_02104738) != 0) {
        func_020851a4(&data_020fea78, 6, 0, scroll - 0x100, 0, 0x1E0, 0x100, 0, 0, 0x1E0, 0x100, 0x219A, 0x1F, 0, 0x7FFF, 0,
                      -1);
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x2B8);
        func_02084dd8(&data_020fea78, 6, 0, temp_r4 + 0xFFFFC556, -0x1000, temp_r4 + 0x1556, 0x1000, 0x219A, 0x1F, 1, 0,
                      0x7FFF, 0);
    }
}
