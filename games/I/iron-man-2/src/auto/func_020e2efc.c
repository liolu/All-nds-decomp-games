/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e2f18();                             /* extern */
extern s32 data_021b3800;

s32 func_020e2efc(void) {
    if (func_020e2f18(data_021b3800 + 0x12) == 0x1C) {
        return 1;
    }
    return 0;
}
