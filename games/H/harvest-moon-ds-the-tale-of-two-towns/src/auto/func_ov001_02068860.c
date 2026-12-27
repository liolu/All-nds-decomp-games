/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ff9a90();                  /* extern */
s32 func_ov001_02068840();                       /* extern */
M2C_UNK func_ov001_0211c05c();   /* extern */
M2C_UNK func_ov001_0211c928();                      /* extern */

void func_ov001_02068860(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if (func_ov001_02068840(M2C_FIELD(arg0, s32 *, 0xC)) == 0) {
        temp_r0                     = M2C_FIELD(arg0, s32 *, 0xC) + 0x111;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
        if (temp_r0 > 0x3000) {
            M2C_FIELD(arg0, s32 *, 0xC) = 0x3000;
        }
        func_01ff9a90(arg0, M2C_FIELD(arg0, s8 *, 0x1C));
        func_ov001_0211c928();
    }
    func_ov001_0211c05c(arg0, 0x21, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u8 *, 1));
}
