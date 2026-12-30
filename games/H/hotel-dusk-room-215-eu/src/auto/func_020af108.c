#include "m2c.h"

M2C_UNK func_0208619c(); /* extern */
M2C_UNK func_0208ae08();                         /* extern */
extern M2C_UNK data_02101a58;

s32 func_020af108(void *arg0) {
    s32 temp_r3;

    func_0208ae08(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2A8);
    func_0208619c(&data_02101a58, 6, 1, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1400, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
    return 1;
}
