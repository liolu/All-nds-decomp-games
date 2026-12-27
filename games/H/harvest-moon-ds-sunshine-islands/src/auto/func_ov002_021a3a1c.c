#include "m2c.h"

M2C_UNK func_02053d54();                         /* extern */
M2C_UNK func_02053d98();                         /* extern */
s32 func_02053ee0();                             /* extern */
M2C_UNK func_ov002_021a3504();                /* extern */

void func_ov002_021a3a1c(void *arg0) {
    if (func_02053ee0(M2C_FIELD(arg0, s32 *, 0x44)) != 0) {
        func_02053d54(M2C_FIELD(arg0, s32 *, 0x44));
        func_ov002_021a3504(arg0);
    }
    func_02053d98(M2C_FIELD(arg0, s32 *, 0x44));
}
