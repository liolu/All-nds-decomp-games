#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_0201a580();                      /* extern */

void func_0201a52c(void *arg0) {
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x2C));
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x30));
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x34));
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x38));
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x40));
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x48));
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x4C));
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x50));
    func_0201a580(arg0);
}
