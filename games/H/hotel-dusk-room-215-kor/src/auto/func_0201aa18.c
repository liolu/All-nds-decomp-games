#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_0201aa6c();                      /* extern */

void func_0201aa18(void *arg0) {
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x2C));
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x30));
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x34));
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x38));
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x40));
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x48));
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x4C));
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x50));
    func_0201aa6c(arg0);
}
