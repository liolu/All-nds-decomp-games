/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02033c10();                            /* extern */
M2C_UNK func_020b237c();                /* extern */
M2C_UNK func_020b2414();                         /* extern */
extern M2C_UNK data_02109cbc;

void func_020b2394(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (arg0 * 0x58) + (s32) &data_02109cbc;
    if (M2C_FIELD(temp_r4, s32 *, 0xC) != 0) {
        func_02033c10();
        M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    }
    func_020b237c(temp_r4, 0);
    func_020b2414(temp_r4 + 0x10);
}
