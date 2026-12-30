#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */

void func_0208e1f8(void *arg0) {
    func_02004f38(M2C_FIELD(arg0, s32 *, 0));
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
