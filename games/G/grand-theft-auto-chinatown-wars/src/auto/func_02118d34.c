/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                            /* extern */
M2C_UNK func_02111970();                      /* extern */

void func_02118d34(s32 arg0, void *arg1) {
    func_02111970(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    func_02111970(M2C_FIELD(arg1, void **, 0x2C));
    M2C_FIELD(arg1, void **, 0x2C) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x3C) != 0) {
        func_02110b64();
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    }
    func_02111970(arg1);
}
