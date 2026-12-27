/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                      /* extern */
extern M2C_UNK data_ov001_02259c24;

void func_ov001_0214e668(void) {
    s32 var_r6;

    if (M2C_FIELD(&data_ov001_02259c24, void **, 0xC) == NULL) {
        return;
    }
    var_r6 = 0;
    do {
        func_0200a438(M2C_FIELD((M2C_FIELD(&data_ov001_02259c24, void **, 0xC) + (var_r6 * 4)), void **, 8));
        var_r6 += 1;
    } while (var_r6 < 7);
    func_0200a438(M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), void **, 0x24));
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x28) != 0) {
        func_0200a438();
        M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x28) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x2C) != 0) {
        func_0200a438();
        M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x30) != 0) {
        func_0200a438();
        M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x30) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x34) != 0) {
        func_0200a438();
        M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x34) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x218) != 0) {
        func_0200a438();
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x21C) != 0) {
        func_0200a438();
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 0xC), s32 *, 0x220) != 0) {
        func_0200a438();
    }
    func_0200a438(M2C_FIELD(&data_ov001_02259c24, void **, 0xC));
    M2C_FIELD(&data_ov001_02259c24, void **, 0xC) = NULL;
}
