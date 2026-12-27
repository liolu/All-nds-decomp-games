#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */
M2C_UNK func_02085ce0();                /* extern */
s32 func_0208c724();                    /* extern */

void func_ov002_0219f16c(void *arg0, M2C_UNK arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (func_0208c724(M2C_FIELD(arg0, s32 *, 0x10), 1) != 0)) {
        func_02085ce0(M2C_FIELD(arg0, s32 *, 0x14), arg1);
    }
    func_0202a014(arg1, M2C_FIELD(arg0, s32 *, 0x18));
}
