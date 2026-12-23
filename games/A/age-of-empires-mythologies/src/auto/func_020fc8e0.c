/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee960();                         /* extern */
M2C_UNK func_020eed0c();                         /* extern */
M2C_UNK func_020eeff8();                         /* extern */
M2C_UNK func_020ef3a0();                            /* extern */
M2C_UNK func_020ef76c();                      /* extern */

void func_020fc8e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_020eeff8(M2C_FIELD(arg0, s32 *, 0));
    func_020eed0c(M2C_FIELD(arg0, s32 *, 0xC));
    func_020ee960(M2C_FIELD(arg0, s32 *, 0x10));
    func_020ef76c(arg0);
    func_020ef3a0();
}
