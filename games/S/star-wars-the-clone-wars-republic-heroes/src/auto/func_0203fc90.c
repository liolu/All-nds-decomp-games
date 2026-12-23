/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02042268();                        /* extern */
M2C_UNK func_020449fc();                      /* extern */

void func_0203fc90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = func_02042268(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x50));
    func_020449fc(arg0);
}
