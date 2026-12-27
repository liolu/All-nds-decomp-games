#include "m2c.h"

M2C_UNK func_020293a8();                         /* extern */
s32 func_02059628();                          /* extern */
M2C_UNK func_02059630();                 /* extern */

void func_ov002_021b3558(void *arg0, s32 arg1) {
    func_020293a8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 4));
    func_02059630(arg0, arg1 + func_02059628(arg0));
}
