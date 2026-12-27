/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_0201416c();                            /* extern */
M2C_UNK func_02033508();                         /* extern */
extern M2C_UNK data_0205aa64;

void func_0200e2f8(void) {
    if (M2C_FIELD(&data_0205aa64, s32 *, 0x14) == 0) {
        return;
    }
    func_02033508(M2C_FIELD(&data_0205aa64, s32 *, 0x18));
    func_0200a438(M2C_FIELD(&data_0205aa64, s32 *, 4));
    M2C_FIELD(&data_0205aa64, s32 *, 0x14) = 0;
    M2C_FIELD(&data_0205aa64, s32 *, 0)    = 0;
    if (M2C_FIELD(&data_0205aa64, s32 *, 0xC) == 0) {
        return;
    }
    func_0201416c();
    M2C_FIELD(&data_0205aa64, s32 *, 0xC) = 0;
}
