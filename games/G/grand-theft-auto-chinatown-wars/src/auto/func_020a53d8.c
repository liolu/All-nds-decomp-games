/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a53fc();                      /* extern */
M2C_UNK func_020a56fc();                      /* extern */

void func_020a53d8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x5FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x5F8) = 0;
    func_020a53fc(arg0 + 0x1C);
    func_020a56fc(arg0);
}
