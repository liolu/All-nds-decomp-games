#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */

void func_0208e1a4(void *arg0) {
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0));
    func_02004ff4(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
