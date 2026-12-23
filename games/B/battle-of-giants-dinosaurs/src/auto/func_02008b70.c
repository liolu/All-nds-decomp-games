/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_020ea700();                      /* extern */

void func_02008b70(s32 arg0, void **arg1) {
    if (M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0x61C) != 0) {
        func_ov001_020ea700();
    }
}
