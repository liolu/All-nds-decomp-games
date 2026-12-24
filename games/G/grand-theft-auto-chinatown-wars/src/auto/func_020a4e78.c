/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a4e98(); /* extern */
extern M2C_UNK data_ov000_02217fe0;

void func_020a4e78(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    func_020a4e98(&data_ov000_02217fe0, 0x2FA, 1, 0x96, 1);
}
