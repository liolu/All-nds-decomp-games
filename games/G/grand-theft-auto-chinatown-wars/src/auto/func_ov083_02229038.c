/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov083_02229038(s32 arg0) {
    func_020af454();
    func_020a3b24(0, 0);
    func_020a719c(&data_021ec67c, 0);
    func_02016c80(arg0 + 0x88);
}
