#include "m2c.h"

M2C_UNK func_020667d0();                 /* extern */
M2C_UNK func_020c39b0();           /* extern */

void func_020674cc(void *arg0) {
    func_020c39b0(M2C_FIELD(arg0, s32 *, 0x100) + 0x128FC, 0, 0x2B04);
    func_020667d0(arg0, M2C_FIELD(arg0, s32 *, 0x100) + 0xAA00);
}
