#include "m2c.h"

M2C_UNK func_ov002_02178ae4();               /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021a8a04();                       /* extern */
s32 func_ov002_021aadb4();                          /* extern */
s32 func_ov002_021ab288();                          /* extern */
M2C_UNK func_ov002_021ad734();              /* extern */

void func_ov002_021a9768(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_ov002_021aadb4();
    M2C_FIELD(arg0, s32 *, 0x14) = func_ov002_021ab288();
    func_ov002_021ad734(M2C_FIELD(arg0, s32 *, 0x14), func_ov002_021a7ab8(arg0));
    func_ov002_02178ae4(func_ov002_021a8a04(temp_r4), M2C_FIELD(arg0, s8 *, 0x44));
}
