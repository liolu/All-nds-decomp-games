/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov022_02227ba0(s32 arg0) {
    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a3b24(1, 0);
    func_020a22a0(func_020a1988(0), 0xF, 1, 0);
    if (func_02016cd0(arg0 + 0x38) != 0) {
        func_02016c80(arg0 + 0x38);
    }
}
