#include "m2c.h"

M2C_UNK func_0200e670();                      /* extern */
M2C_UNK func_02085af4(); /* extern */
M2C_UNK func_02086568(); /* extern */
s32 func_02098d00();                       /* extern */
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;

void func_0200e1a0(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;

    func_02085af4(&data_02101a58, 1, 0, 0x119A, 0x1F, 7, 0x7FFF, 0);
    func_02086568(&data_02101a58, 7, 0, M2C_FIELD(arg0, s16 *, 0x170), 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1000, 0x1F, 0,
                  0x7FFF, 0, -1);
    if ((func_02098d00(&data_02107b98) == 0) && (M2C_FIELD(arg0, s16 *, 0x170) == 0)) {
        if ((s32) M2C_FIELD(arg0, s16 *, 0x174) > 0) {
            func_02085af4(&data_02101a58, 6, 8, 0xE66, 0x1F, 8, 0x7FFF, 0);
        }
    }
    if (func_02098d00(&data_02107b98) != 0) {
        func_0200e670(arg0);
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x176);
    if ((s32) temp_r0 > 0) {
        func_02085af4(&data_02101a58, 1, 0, 0x99A, (s32) temp_r0, 7, 0x7FFF, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x176);
    if ((s32) temp_r0_2 >= 0) {
        return;
    }
    func_02085af4(&data_02101a58, 1, 1, 0x99A, (s32) (s16) (0 - temp_r0_2), 7, 0x7FFF, 0);
}
