#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */

void func_0208c990(void *arg0) {
    func_02004f60(M2C_FIELD(arg0, s32 *, 0));
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
