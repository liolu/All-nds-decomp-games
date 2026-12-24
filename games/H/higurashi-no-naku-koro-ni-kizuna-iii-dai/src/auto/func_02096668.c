#include "m2c.h"

M2C_UNK func_02005dd4();                            /* extern */
M2C_UNK func_020349e8(u32);                         /* extern */
extern u8 data_0210f2ec;
extern M2C_UNK data_022bafa8;

void func_02096668(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_022bafa8, s32 *, 0x40) << 0x1F) >> 0x1F;
    if (temp_r0 != 0) {
        func_020349e8(temp_r0);
        return;
    }
    if (data_0210f2ec != 0) {
        return;
    }
    func_02005dd4();
}
