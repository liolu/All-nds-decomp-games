#include "m2c.h"

M2C_UNK func_0208619c(); /* extern */
extern M2C_UNK data_02101a58;

void func_02015d00(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r3_2;

    if (arg1 != 0) {
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2BC);
    func_0208619c(&data_02101a58, 6, 1, temp_r3 - 0x2000, -0x1000, temp_r3, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF, 0);
    temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x2B8);
    func_0208619c(&data_02101a58, 6, 0, temp_r3_2 - 0x1000, -0x1000, temp_r3_2 + 0x2000, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF,
                  0);
}
