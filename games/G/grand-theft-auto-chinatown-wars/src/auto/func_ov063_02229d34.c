/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab70(); /* extern */
s32 func_020b7be4();                          /* extern */
s32 func_ov063_0222663c();                          /* extern */
M2C_UNK func_ov063_022267a0();           /* extern */
M2C_UNK func_ov063_02229d84();                /* extern */

s32 func_ov063_02229d34(void *arg0) {
    s32 temp_r0;

    if (func_ov063_0222663c() == 0) {
        return 0;
    }
    temp_r0                      = func_020b7be4(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r0 - 0x1E);
    func_ov063_02229d84(arg0);
    func_020aab70(arg0 + 8, 8, 8, 0xD, 0xC, M2C_FIELD(arg0, s32 *, 0x1C), 0x5F);
    func_ov063_022267a0(arg0, 0);
    return 1;
}
