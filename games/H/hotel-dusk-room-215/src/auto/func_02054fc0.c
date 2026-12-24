#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_020550d4();                      /* extern */

void func_02054fc0(void *arg0) {
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x148));
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x150));
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x158));
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x15C));
    func_020550d4(arg0);
}
