#include "m2c.h"

M2C_UNK func_01ffa360();                            /* extern */
M2C_UNK func_0201c710();                            /* extern */
M2C_UNK func_0205daa0();                            /* extern */
M2C_UNK func_0205db80();                            /* extern */
M2C_UNK func_0205e214();                            /* extern */
M2C_UNK func_02096210();                            /* extern */
M2C_UNK func_02096668();                            /* extern */
M2C_UNK func_02097f0c();                            /* extern */
extern M2C_UNK data_0210f1f4;

void func_0205db1c(void) {
    M2C_FIELD(&data_0210f1f4, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_0210f1f4, s32 *, 0x1C) & ~0xFF);
    M2C_FIELD(&data_0210f1f4, u8 *, 7)     = (u8) (M2C_FIELD(&data_0210f1f4, u8 *, 7) + 1);
    func_0205e214();
    func_02097f0c();
    func_0205db80();
    if ((((u32) (M2C_FIELD(&data_0210f1f4, u8 *, 0x22) << 0x1C) >> 0x1F) == 0) && (M2C_FIELD(&data_0210f1f4, u8 *, 6) == 0)) {
        func_01ffa360();
    }
    func_02096210();
    func_0201c710();
    func_0205daa0();
    func_02096668();
}
