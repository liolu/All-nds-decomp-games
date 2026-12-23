/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b439c();                    /* extern */
M2C_UNK func_ov003_02137730();           /* extern */
M2C_UNK func_ov003_0213778c();           /* extern */
M2C_UNK func_ov003_02137900();                /* extern */
M2C_UNK func_ov003_02137dd8();           /* extern */
M2C_UNK func_ov003_0213a224();              /* extern */
s16 func_ov003_0213a370();                          /* extern */
s16 func_ov003_0213a390();                          /* extern */
extern M2C_UNK data_ov003_02166aa0;

void func_ov003_02136cb8(void) {
    s16 var_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(&data_ov003_02166aa0, void **, 8);
    func_ov003_0213a224(M2C_FIELD(temp_r5, s32 *, 0xD0), M2C_FIELD(temp_r5, s32 *, 0xCC));
    M2C_FIELD(temp_r5, s32 *, 0xC8) = 0;
    M2C_FIELD(temp_r5, s16 *, 0x4E) = func_ov003_0213a390();
    if (func_020b439c(M2C_FIELD(temp_r5, s16 *, 0x4E), 1) != 0) {
        func_ov003_02137dd8(temp_r5 + 0xB8, M2C_FIELD(temp_r5, s16 *, 0x4E));
        M2C_FIELD(temp_r5, s32 *, 0xC8) = 2;
        func_ov003_02137730(temp_r5, M2C_FIELD(temp_r5, s16 *, 0x4E));
        func_ov003_0213778c(temp_r5, M2C_FIELD(temp_r5, s16 *, 0x4E));
    } else {
        M2C_FIELD(temp_r5, s16 *, 0x4E) = -1;
        func_ov003_02137730(temp_r5);
        func_ov003_02137900(temp_r5);
    }
    if (func_020b439c(func_ov003_0213a370(), 1) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_ov003_0213a370();
    }
    M2C_FIELD(temp_r5, s16 *, 0xD4) = var_r0;
    M2C_FIELD(temp_r5, s32 *, 0)    = 1;
}
