#include "m2c.h"

M2C_UNK func_020c02d4();                            /* extern */
M2C_UNK func_020c032c();               /* extern */
M2C_UNK func_020c03a0();                            /* extern */

void func_02068b68(void *arg0) {
    func_020c03a0();
    func_020c032c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8),
                  M2C_FIELD(arg0, s16 *, 0x16) * 2);
    func_020c02d4();
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
