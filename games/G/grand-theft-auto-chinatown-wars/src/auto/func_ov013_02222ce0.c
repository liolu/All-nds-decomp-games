/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov013_02222d1c();                /* extern */
M2C_UNK func_ov013_02222f0c();           /* extern */
M2C_UNK func_ov013_022230bc();           /* extern */

void func_ov013_02222ce0(void *arg0, s32 arg1) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x28) - 1) <= 1U) {
        func_ov013_02222d1c(arg0 + 0x30);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 3) {
        func_ov013_02222f0c(arg0 + 0xCE0, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        func_ov013_022230bc(arg0 + 0x16C0, arg1);
    }
}
