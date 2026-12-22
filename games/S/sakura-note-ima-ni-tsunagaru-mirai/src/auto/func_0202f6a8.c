#include "m2c.h"

M2C_UNK func_0200dc28();                         /* extern */
M2C_UNK func_02017758();                    /* extern */

void func_0202f6a8(void *arg0) {
    func_0200dc28(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x84) = 1;
    func_02017758(arg0 + 4, 0xC88);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
}
