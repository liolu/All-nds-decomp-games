#include "m2c.h"

M2C_UNK func_0205ee04();                         /* extern */
M2C_UNK func_ov002_02173320(); /* extern */

void func_ov002_02176618(void *arg0, s32 arg1, s32 arg2) {
    func_ov002_02173320(arg0 + 0xB4, 1, 1);
    if (arg2 != 0) {
        func_0205ee04(M2C_FIELD(arg0, s32 *, 0x68));
    }
    M2C_FIELD(arg0, s8 *, 0x105) = 0;
}
