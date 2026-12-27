/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201e548();                            /* extern */
M2C_UNK func_0201e5a4();     /* extern */
M2C_UNK func_0201e6f0();                            /* extern */
extern M2C_UNK data_02040bb0;
extern M2C_UNK data_ov001_021717e4;

void func_ov001_020cb5f8(void) {
    func_0201e548();
    func_0201e5a4(&data_02040bb0, M2C_FIELD(&data_ov001_021717e4, s32 *, 0x68), 0x1000);
    func_0201e6f0();
    M2C_FIELD(&data_ov001_021717e4, s32 *, 0x3C) = 0;
}
