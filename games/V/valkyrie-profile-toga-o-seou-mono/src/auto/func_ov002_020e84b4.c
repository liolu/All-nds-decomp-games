#include "m2c.h"

M2C_UNK func_02066b68();       /* extern */
extern M2C_UNK data_020bcc00;

void func_ov002_020e84b4(void) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1100;
    func_02066b68(M2C_FIELD(&data_020bcc00, s32 *, 0xA54), 1, 8);
}
