#include "m2c.h"

M2C_UNK func_ov002_02188d40();                      /* extern */
M2C_UNK func_ov002_02188d4c();         /* extern */

void func_ov002_02188520(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_ov002_02188d40();
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_ov002_02188d4c(arg1, M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x28));
}
