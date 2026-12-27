#include "m2c.h"

M2C_UNK func_0200714c(); /* extern */
M2C_UNK func_02041374();                            /* extern */
M2C_UNK func_020413f0();                            /* extern */
M2C_UNK func_02042c50();                    /* extern */
extern M2C_UNK func_0204138c;

void func_02007370(void *arg0) {
    func_02042c50(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_02041374();
    func_0200714c(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_0204138c);
    func_020413f0();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
