/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008a84();               /* extern */
M2C_UNK func_02008b0c();                    /* extern */
M2C_UNK func_02008b3c();          /* extern */
M2C_UNK func_02008bc4();               /* extern */
M2C_UNK func_020f5ccc();                      /* extern */

void func_020f5d64(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return;
    }
    func_02008b0c(0, 0);
    func_02008b0c(0, 1);
    func_02008a84(0, 0, 0);
    func_02008b3c(0, 1, 0x1F, 1);
    func_02008b3c(0, 0, 0x1F, 1);
    func_02008bc4(0, 0x1E, 1);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0x18;
    func_020f5ccc(arg0);
}
