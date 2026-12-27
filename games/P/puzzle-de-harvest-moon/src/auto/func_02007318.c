#include "m2c.h"

M2C_UNK func_0200714c(); /* extern */
M2C_UNK func_020411c0();                            /* extern */
M2C_UNK func_02041274();                            /* extern */
M2C_UNK func_02042c50();                    /* extern */
extern M2C_UNK func_02041208;

void func_02007318(void *arg0) {
    func_02042c50(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_020411c0();
    func_0200714c(arg0, 0, 0, (u16) M2C_FIELD(arg0, s32 *, 0x18), &func_02041208);
    func_02041274();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
