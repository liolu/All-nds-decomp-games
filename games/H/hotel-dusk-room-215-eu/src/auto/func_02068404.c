#include "m2c.h"

M2C_UNK func_020676dc();                 /* extern */
M2C_UNK func_020c5b58();           /* extern */

void func_02068404(void *arg0) {
    func_020c5b58(M2C_FIELD(arg0, s32 *, 0x100) + 0x128FC, 0, 0x2B04);
    func_020676dc(arg0, M2C_FIELD(arg0, s32 *, 0x100) + 0xAA00);
}
