/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020ac070();              /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov098_022248e8(s32 arg0) {
    func_020af454();
    func_020a8444(&data_021ec7a8);
    func_020ac070(&data_021ec67c, 9);
    if (func_02016cd0(arg0 + 0x38) != 0) {
        func_02016c80(arg0 + 0x38);
    }
}
