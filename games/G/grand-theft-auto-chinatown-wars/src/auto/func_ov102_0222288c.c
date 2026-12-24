/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov102_02222818();                   /* extern */

void func_ov102_0222288c(s32 arg0) {
    func_020af454();
    func_ov102_02222818(arg0);
    func_02016c80(arg0 + 0x38);
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x40);
}
