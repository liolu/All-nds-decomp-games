#include "m2c.h"

M2C_UNK func_02022300();                            /* extern */

void func_020222d4(void *arg0, s32 arg1) {
    func_02022300();
    M2C_FIELD(arg0, u16 *, 0x22) = (u16) ((M2C_FIELD(arg0, u16 *, 0x22) & 0xF3FF) | (arg1 << 0xA));
}
