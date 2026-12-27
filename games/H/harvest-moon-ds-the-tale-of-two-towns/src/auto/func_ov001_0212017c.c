/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_ov001_020f5af8();                      /* extern */
extern M2C_UNK data_ov001_0219d548;

void func_ov001_0212017c(void) {
    if (M2C_FIELD(&data_ov001_0219d548, u8 *, 0) == 8) {
        return;
    }
    if (M2C_FIELD(&data_ov001_0219d548, s32 *, 0x10) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_0219d548, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(&data_ov001_0219d548, s32 *, 0xC) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_0219d548, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(&data_ov001_0219d548, s32 *, 8) != 0) {
        func_0200a438();
        M2C_FIELD(&data_ov001_0219d548, s32 *, 8) = 0;
    }
    M2C_FIELD(&data_ov001_0219d548, u8 *, 0) = 8U;
    func_0200ae8c(0);
    func_0200afcc(4, 0);
    func_0200afcc(1, 0);
    func_0200ae8c(1);
    func_ov001_020f5af8();
}
