/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200c0f8();          /* extern */
extern M2C_UNK data_020f02ec;
extern M2C_UNK data_020f02f4;
extern M2C_UNK func_0200eb60;

void func_0200eb18(void) {
    M2C_FIELD(&data_020f02ec, M2C_UNK **, 8) = &func_0200eb60;
    M2C_FIELD(&data_020f02ec, s32 *, 0xC)    = 0;
    func_0200c0f8(&data_020f02f4, 0x3E8);
}
