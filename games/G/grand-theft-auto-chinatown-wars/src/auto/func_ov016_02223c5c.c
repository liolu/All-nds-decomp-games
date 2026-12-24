/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a53fc();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov016_0222440c();                /* extern */

void func_ov016_02223c5c(void *arg0) {
    func_020af454();
    func_020a53fc(arg0 + 0x178);
    func_ov016_0222440c(arg0);
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
    func_02016c80(arg0 + 0x8C);
}
