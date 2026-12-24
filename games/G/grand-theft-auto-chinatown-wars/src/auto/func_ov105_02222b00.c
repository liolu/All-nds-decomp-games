/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_ov105_02222b70();                      /* extern */
extern M2C_UNK data_021ec67c;

void func_ov105_02222b00(s32 arg0) {
    func_ov105_02222b70();
    func_020ad194(&data_021ec67c);
    func_020a3b24(0, 0);
    func_020af454(arg0);
    if (func_02016cd0(arg0 + 0x7C) != 0) {
        func_02016c80(arg0 + 0x7C);
    }
}
