/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee960();                            /* extern */
M2C_UNK func_020ef76c();                      /* extern */

void func_020fafd4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_020ef76c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_020ef76c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_020ef76c();
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_020ee960();
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_020ee960();
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        func_020ee960();
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_020ee960();
    }
    func_020ef76c(arg0);
}
