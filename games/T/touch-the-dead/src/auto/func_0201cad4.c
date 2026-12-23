/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02001e08();                             /* extern */
M2C_UNK func_02064644();                         /* extern */

void func_0201cad4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x16C) != 0) {
        func_02064644();
    }
    if ((M2C_FIELD(arg0, s32 *, 0x168) != 0) && (func_02001e08(M2C_FIELD(arg0, s32 *, 8)) != 0)) {
        func_02064644(M2C_FIELD(arg0, s32 *, 0x168));
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (2 | M2C_FIELD(arg0, s32 *, 0x1C));
}
