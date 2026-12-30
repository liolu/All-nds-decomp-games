#include "m2c.h"

M2C_UNK func_020c2378();                            /* extern */
M2C_UNK func_020c23d0();               /* extern */
M2C_UNK func_020c2444();                            /* extern */

void func_02069aa0(void *arg0) {
    func_020c2444();
    func_020c23d0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8),
                  M2C_FIELD(arg0, s16 *, 0x16) * 2);
    func_020c2378();
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
