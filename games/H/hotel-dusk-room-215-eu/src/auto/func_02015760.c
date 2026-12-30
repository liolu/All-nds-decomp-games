#include "m2c.h"

M2C_UNK func_0208619c(); /* extern */
M2C_UNK func_02086568(); /* extern */
s32 func_02098d00(void *);
extern M2C_UNK data_02101a58;
extern u8 data_02107b98[];

void func_02015760(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s16 scroll = 0;

    if (func_02098d00(data_02107b98) != 0) {
        scroll = M2C_FIELD(arg0, s32 *, 0x2B8) / 64;
    }
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x594) != 0) {
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x2BC);
            func_0208619c(&data_02101a58, 7, 1, temp_r3 - 0x800, -0x1000, temp_r3 + 0x1480, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF,
                          0);
            temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x2BC);
            func_0208619c(&data_02101a58, 7, 2, temp_r3_2 - 0x1000, -0x1000, temp_r3_2 + 0x200, 0x1000, 0x219A, 0x1F, 1, 0,
                          0x7FFF, 0);
        } else {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x2BC);
            func_0208619c(&data_02101a58, 7, 1, temp_r1 - 0x1000, -0x1000, temp_r1 + 0xC80, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF,
                          0);
        }
        if (func_02098d00(data_02107b98) != 0) {
            func_02086568(&data_02101a58, 6, 0, scroll, 0, 0x1E0, 0x100, 0, 0, 0x1E0, 0x100, 0x2333, 0x1F, 0, 0x7FFF, 0, -1);
        } else {
            temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x2B8);
            func_0208619c(&data_02101a58, 6, 0, temp_r3_3 - 0x1000, -0x1000, temp_r3_3 + 0x4000, 0x1000, 0x2333, 0x1F, 1, 0,
                          0x7FFF, 0);
        }
    } else if (func_02098d00(data_02107b98) != 0) {
        func_02086568(&data_02101a58, 6, 0, scroll - 0x100, 0, 0x1E0, 0x100, 0, 0, 0x1E0, 0x100, 0x219A, 0x1F, 0, 0x7FFF, 0,
                      -1);
    } else {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x2B8);
        func_0208619c(&data_02101a58, 6, 0, temp_r4 + 0xFFFFC556, -0x1000, temp_r4 + 0x1556, 0x1000, 0x219A, 0x1F, 1, 0,
                      0x7FFF, 0);
    }
}
