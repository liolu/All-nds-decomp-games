/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_020e9e68();                      /* extern */

void func_02008adc(s32 arg0, void **arg1) {
    if (M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0x30) != 0) {
        func_ov001_020e9e68();
    }
}
