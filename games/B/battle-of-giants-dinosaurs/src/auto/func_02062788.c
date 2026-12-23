/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020627a0();                            /* extern */

void func_02062788(s32 arg0, void **arg1) {
    if (M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0x30) != 0) {
        func_020627a0();
    }
}
