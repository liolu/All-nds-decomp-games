#include "m2c.h"

M2C_UNK func_0208619c(); /* extern */
M2C_UNK func_0208ae08();                         /* extern */
s32 func_02098d00();
M2C_UNK func_02086568(); /* extern */
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02107b98;

s32 func_020aef54(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;

    func_0208ae08(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2A8);
    func_0208619c(&data_02101a58, 6, 0, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1400, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
    if (func_02098d00(&data_02107b98) != 0) {
        s16 step = M2C_FIELD(arg0, s16 *, 0x2AC) / 5;
        u16 flag = 0;

        if (step % 3 == 2) {
            flag = 1;
        }
        func_02086568(&data_02101a58, 7, 2, -step, 0, 0xC0, 0x100, 0, 0, flag + 0xC0, 0x100, 0x2000, 0x1F, 2, 0x7FFF, 0, -1);
    } else {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x2A4);
        func_0208619c(&data_02101a58, 7, 2, temp_r2 - 0x1800, -0x1000, temp_r2 + 0x800, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF, 0);
    }
    return 1;
}
