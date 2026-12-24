/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad3b4();          /* extern */
s32 func_ov107_02224a60();                          /* extern */

void func_ov107_02223f44(s32 arg0) {
    if (func_ov107_02224a60() != 0) {
        func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
    }
}
