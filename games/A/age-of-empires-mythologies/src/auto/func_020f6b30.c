/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee960();                            /* extern */
M2C_UNK func_020ef76c();                      /* extern */

void func_020f6b30(s32 arg0, void *arg1) {
    func_020ef76c(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    func_020ef76c(M2C_FIELD(arg1, void **, 0x2C));
    M2C_FIELD(arg1, void **, 0x2C) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x3C) != 0) {
        func_020ee960();
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    }
    func_020ef76c(arg1);
}
