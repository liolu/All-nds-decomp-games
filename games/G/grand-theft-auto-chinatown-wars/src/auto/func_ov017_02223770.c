/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a53fc();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov017_02223f20();                /* extern */

void func_ov017_02223770(void *arg0) {
    func_020af454();
    func_020a53fc(arg0 + 0x178);
    func_ov017_02223f20(arg0);
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
    func_02016c80(arg0 + 0x8C);
}
