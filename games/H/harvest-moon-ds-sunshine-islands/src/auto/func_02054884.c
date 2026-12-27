#include "m2c.h"

M2C_UNK func_02054854();                 /* extern */
M2C_UNK func_02054864();                 /* extern */
M2C_UNK func_02054874();                 /* extern */
extern M2C_UNK data_020b42d4;

void func_02054884(M2C_UNK arg0, s32 arg1) {
    func_02054854(arg0, (u8) (M2C_FIELD(&data_020b42d4, u8 *, 0x14) + arg1));
    func_02054864(arg0, (u8) (M2C_FIELD(&data_020b42d4, u8 *, 0x44) + arg1));
    func_02054874(arg0, (u8) (M2C_FIELD(&data_020b42d4, u8 *, 0x2C) + arg1));
}
