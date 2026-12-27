/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201e548();                            /* extern */
M2C_UNK func_0201e5a4();               /* extern */
M2C_UNK func_0201e6f0();                            /* extern */
M2C_UNK func_0202671c();            /* extern */
extern M2C_UNK data_ov001_021717e4;

void func_ov001_020cce70(void) {
    if (M2C_FIELD(&data_ov001_021717e4, s32 *, 0x70) == 0) {
        return;
    }
    func_0202671c(1, 1);
    func_0201e548();
    func_0201e5a4(M2C_FIELD(&data_ov001_021717e4, s32 *, 0x70), M2C_FIELD(&data_ov001_021717e4, s32 *, 0x54),
                  M2C_FIELD(&data_ov001_021717e4, s32 *, 0x2C));
    func_0201e6f0();
    M2C_FIELD(&data_ov001_021717e4, s32 *, 0x54) =
        (s32) (M2C_FIELD(&data_ov001_021717e4, s32 *, 0x54) + M2C_FIELD(&data_ov001_021717e4, s32 *, 0x2C));
    M2C_FIELD(&data_ov001_021717e4, s32 *, 0x2C) = 0;
}
