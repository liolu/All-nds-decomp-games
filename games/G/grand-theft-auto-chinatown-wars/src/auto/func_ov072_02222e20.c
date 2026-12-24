/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov072_02222df0();                /* extern */
M2C_UNK func_ov072_02222e40();                   /* extern */
M2C_UNK func_ov072_02222e74();           /* extern */

void func_ov072_02222e20(void *arg0) {
    func_ov072_02222e40(arg0 + 0x134);
    func_ov072_02222e74(arg0 + 0x90, M2C_FIELD(arg0, s32 *, 0x20));
    func_ov072_02222df0(arg0);
}
