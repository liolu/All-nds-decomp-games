/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0209d37c();                 /* extern */
s8 func_0209d878();                          /* extern */
M2C_UNK func_0209f1bc();                     /* extern */
M2C_UNK func_0209f214();                         /* extern */
extern M2C_UNK data_02119760;

void func_02096fb0(void) {
    s32 var_r4;

    if (M2C_FIELD(&data_02119760, s32 *, 0xC) == 1) {
        if (M2C_FIELD(&data_02119760, s32 *, 0x10) == 4) {
            if ((M2C_FIELD(&data_02119760, s32 *, 0x60) == 1) && (M2C_FIELD(&data_02119760, s32 *, 0x1C) != 9)) {
                func_0209d37c(M2C_FIELD(&data_02119760, s32 *, 0x1C), M2C_FIELD(&data_02119760, s8 *, 0x64),
                              M2C_FIELD(&data_02119760, s8 *, 0x65));
            }
            func_0209f1bc(1);
            M2C_FIELD(&data_02119760, s32 *, 0x10) = 0;
        }
        var_r4 = 0;
        do {
            func_0209f214(var_r4 + 0x30);
            var_r4 += 1;
        } while (var_r4 < 0x10);
    }
    M2C_FIELD(&data_02119760, s8 *, 0x5E)  = func_0209d878(3);
    M2C_FIELD(&data_02119760, s8 *, 0xE8)  = -1;
    M2C_FIELD(&data_02119760, s8 *, 0xE9)  = -1;
    M2C_FIELD(&data_02119760, s32 *, 0x78) = 1;
    M2C_FIELD(&data_02119760, s32 *, 0x48) = 4;
}
