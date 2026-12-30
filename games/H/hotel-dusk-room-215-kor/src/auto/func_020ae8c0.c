#include "m2c.h"

M2C_UNK func_020856a8(); /* extern */
M2C_UNK func_0208a314();                         /* extern */
extern M2C_UNK data_020fe9bc;

s32 func_020ae8c0(void *arg0) {
    s32 temp_r3;

    func_0208a314(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2A8);
    func_020856a8(&data_020fe9bc, 6, 1, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1400, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
    return 1;
}
