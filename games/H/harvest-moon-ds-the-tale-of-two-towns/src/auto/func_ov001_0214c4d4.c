/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
M2C_UNK func_0202671c();            /* extern */
extern M2C_UNK data_ov001_02259c14;

void func_ov001_0214c4d4(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0x24) != 0) {
        func_0200a438();
        M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0x24) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0x28) != 0) {
        func_0200a438();
        M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0x28) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0x2C) != 0) {
        func_0200a438();
        M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0x2C) = 0;
    }
    func_0202671c(1, 1);
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0xAF8) == 0) {
        return;
    }
    func_0200a438();
}
