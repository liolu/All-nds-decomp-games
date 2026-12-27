#include "m2c.h"

M2C_UNK func_0200714c(); /* extern */
M2C_UNK func_02041618();                            /* extern */
M2C_UNK func_020416b8();                            /* extern */
M2C_UNK func_02042c50();                    /* extern */
extern M2C_UNK func_0204164c;

void func_020073c0(void *arg0) {
    func_02042c50(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_02041618();
    func_0200714c(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_0204164c);
    func_020416b8();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
