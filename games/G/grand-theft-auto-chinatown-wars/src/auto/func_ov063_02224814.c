/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b8744();                         /* extern */
s32 func_ov063_02224834();                       /* extern */
M2C_UNK func_ov063_02225ca0();                   /* extern */

void func_ov063_02224814(s32 arg0) {
    if (func_ov063_02224834(arg0 + 0x1C) != 0) {
        func_020b8744(arg0 + 0xF4);
    }
    func_ov063_02225ca0(arg0);
}
