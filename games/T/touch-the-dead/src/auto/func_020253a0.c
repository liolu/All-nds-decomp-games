/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020258c8();                 /* extern */
s32 func_02056e54();                             /* extern */

void func_020253a0(void *arg0) {
    if (func_02056e54(M2C_FIELD(arg0, s32 *, 0x12C)) != 0) {
        func_020258c8(arg0, 0);
    }
}
