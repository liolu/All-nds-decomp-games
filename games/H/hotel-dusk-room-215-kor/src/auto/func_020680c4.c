#include "m2c.h"

M2C_UNK func_020673b4();                 /* extern */
M2C_UNK func_020c37e8();           /* extern */

void func_020680c4(void *arg0) {
    func_020c37e8(M2C_FIELD(arg0, s32 *, 0x100) + 0x128FC, 0, 0x2B04);
    func_020673b4(arg0, M2C_FIELD(arg0, s32 *, 0x100) + 0xAA00);
}
