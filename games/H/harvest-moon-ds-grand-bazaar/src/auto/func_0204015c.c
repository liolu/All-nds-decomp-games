#include "m2c.h"

M2C_UNK func_02039038();                          /* extern */
M2C_UNK func_020401cc();             /* extern */

void func_0204015c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1A) != 8) {
        return;
    }
    func_02039038(M2C_FIELD(arg0, u8 *, 0x17));
    func_020401cc(0, arg0);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & ~0x7F0000);
}
