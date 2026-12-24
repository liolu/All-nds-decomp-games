/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov101_02223a84();             /* extern */
extern M2C_UNK data_ov101_0222cce0;

void func_ov101_02223a60(s32 arg0) {
    func_020af454();
    func_ov101_02223a84(&data_ov101_0222cce0);
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x40);
}
