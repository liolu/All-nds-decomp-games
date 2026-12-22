#include "m2c.h"

M2C_UNK func_020351b8(); /* extern */
M2C_UNK func_020352d8();                      /* extern */

void func_0203aea8(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 0x15F) == 0) || ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x154), u8 *, 6) <= 2U)) {
        M2C_FIELD(arg0, s32 *, 0x1CC) = (s32) M2C_FIELD(arg0, s32 *, 0x1E4);
        func_020352d8(arg0 + 0x168);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    func_020352d8(arg0 + 0x168);
    func_020351b8(arg0 + 0x168, 1, 0, 0, 0);
}
