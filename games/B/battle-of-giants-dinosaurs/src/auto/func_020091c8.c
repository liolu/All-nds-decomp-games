/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov002_020dcb3c();                      /* extern */

void func_020091c8(s32 arg0, void **arg1) {
    if (M2C_FIELD(*arg1, s32(**)(void **, s32), 8)(arg1, 0x3D0) != 0) {
        func_ov002_020dcb3c();
    }
}
