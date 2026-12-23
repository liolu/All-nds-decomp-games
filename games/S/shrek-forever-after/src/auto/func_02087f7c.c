/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020712bc();                   /* extern */
M2C_UNK func_02072078();                    /* extern */

void func_02087f7c(void *arg0) {
    if (func_020712bc(M2C_FIELD(arg0, s32 *, 0x58), 1, 1) != 0) {
        func_02072078(M2C_FIELD(arg0, s32 *, 0x58), 1);
    }
}
