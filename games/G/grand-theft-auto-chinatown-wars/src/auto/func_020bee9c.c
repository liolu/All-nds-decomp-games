/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a53fc();                      /* extern */
M2C_UNK func_020beec0();                      /* extern */

void func_020bee9c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xABC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAB8) = 0;
    func_020a53fc(arg0 + 0x1C);
    func_020beec0(arg0);
}
