#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */

void func_0208df88(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02004f38();
    }
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
