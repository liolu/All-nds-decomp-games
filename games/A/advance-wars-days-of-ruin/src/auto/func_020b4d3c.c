#include "m2c.h"

M2C_UNK func_020bef44();                            /* extern */
M2C_UNK func_020bf054();                /* extern */
M2C_UNK func_020bf798();                            /* extern */
M2C_UNK func_020e4870();                         /* extern */
extern s32 data_0215d8a0;

void func_020b4d3c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5C);
    func_020bf054(0, temp_r4);
    func_020bef44();
    data_0215d8a0 = (data_0215d8a0 & ~0xF) | (temp_r4 & 0xF);
    func_020e4870(temp_r4);
    func_020bf798();
}
