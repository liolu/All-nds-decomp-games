/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8688();                             /* extern */
s16 func_02077b4c();                   /* extern */
s32 func_020789f0();                     /* extern */

void func_02015784(void *arg0) {
    if (func_020789f0(arg0 + 0x7C, M2C_FIELD(arg0, s16 *, 0x4D4)) != 0) {
        M2C_FIELD(arg0, s16 *, 0x4D4) = (s16) (M2C_FIELD(arg0, s16 *, 0x4D4) + func_01ff8688(M2C_FIELD(arg0, s16 *, 0x4D6)));
        M2C_FIELD(arg0, s16 *, 0x4D4) = func_02077b4c(M2C_FIELD(arg0, s16 *, 0x4D4), 0, 0x1000);
        if (M2C_FIELD(arg0, s16 *, 0x4D4) == 0x1000) {
            M2C_FIELD(arg0, s16 *, 0x4D0) = (s16) M2C_FIELD(arg0, s16 *, 0x4D2);
        }
    }
}
