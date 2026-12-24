/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov108_02222b00();         /* extern */
s32 func_ov108_02225e38();                       /* extern */

void func_ov108_0222bb98(s32 arg0) {
    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        func_ov108_02222b00(arg0 + 0x1C, 0, 1);
    }
}
