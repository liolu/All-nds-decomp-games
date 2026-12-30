#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_02055d8c();                      /* extern */

void func_02055c78(void *arg0) {
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x148));
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x150));
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x158));
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x15C));
    func_02055d8c(arg0);
}
