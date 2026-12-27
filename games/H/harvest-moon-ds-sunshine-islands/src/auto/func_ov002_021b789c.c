#include "m2c.h"

M2C_UNK func_02080638();                /* extern */
M2C_UNK func_ov002_021a7aa8();                      /* extern */

void func_ov002_021b789c(s32 arg0, s32 arg1) {
    func_ov002_021a7aa8();
    if (arg1 != 0) {
        return;
    }
    func_02080638(arg0 + 0x24, 2);
}
