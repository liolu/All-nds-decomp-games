/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                      /* extern */
extern M2C_UNK data_ov001_02259c14;

void func_ov001_0214c40c(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if (M2C_FIELD((M2C_FIELD(&data_ov001_02259c14, void **, 4) + (var_r5 * 4)), s32 *, 8) != 0) {
            func_0200a438();
        }
        var_r5 += 1;
    } while (var_r5 < 6);
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0x20) != 0) {
        func_0200a438();
    }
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
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c14, void **, 4), s32 *, 0xAF8) != 0) {
        func_0200a438();
    }
    func_0200a438(M2C_FIELD(&data_ov001_02259c14, void **, 4));
}
