/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad3b4();          /* extern */
s32 func_ov060_022226a0();                          /* extern */

void func_ov060_02221b84(s32 arg0) {
    if (func_ov060_022226a0() != 0) {
        func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
    }
}
