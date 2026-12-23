/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02050d54();                            /* extern */
M2C_UNK func_02052f7c();                            /* extern */

void func_02053378(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 0x4DD4) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x4DD4) = 1;
        func_02052f7c();
        func_02050d54();
    }
}
