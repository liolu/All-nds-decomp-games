/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov002_020d8298();                      /* extern */

void func_02009198(s32 arg0, void **arg1) {
    if (M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0x1CC) != 0) {
        func_ov002_020d8298();
    }
}
