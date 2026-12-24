/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b884c();            /* extern */
s32 func_ov076_022235c0();                          /* extern */
M2C_UNK func_ov076_02223990();                /* extern */

void func_ov076_02223940(void *arg0) {
    func_020b8618(arg0 + 0x1C, 0);
    if (M2C_FIELD(arg0, u8 *, 0x4D) == 0) {
        func_020b884c(arg0 + 0x1C, 1, 0x1E);
    } else if (func_ov076_022235c0() != 0) {
        func_020b884c(arg0 + 0x1C, 0, 0x1E);
    } else {
        func_020b884c(arg0 + 0x1C, 2, 0x1E);
    }
    func_ov076_02223990(arg0);
}
