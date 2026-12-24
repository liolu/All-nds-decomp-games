/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
s32 func_020a22fc();                   /* extern */
M2C_UNK func_020af750(); /* extern */

void func_ov044_02222e24(void *arg0) {
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x34), 7, 1, 0, 1);
    if ((M2C_FIELD(arg0, s32 *, 0x8C) == 0) && (func_020a22fc(func_020a1988(0), 1, 0) != 0)) {
        func_020a22a0(func_020a1988(0), 0x1E, 0, 1);
    }
}
