#include "m2c.h"

M2C_UNK func_020aaa38();        /* extern */
M2C_UNK func_020ba160();                         /* extern */

void func_020badbc(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x130) = arg1;
    func_020ba160(M2C_FIELD(arg0, s32 *, 0x13C));
    if ((u32) (u8) (M2C_FIELD(arg0, u8 *, 0x130) + 0xFE) > 2U) {
        return;
    }
    func_020aaa38(arg0, M2C_FIELD(arg0, s32 *, 0x108), 0);
}
