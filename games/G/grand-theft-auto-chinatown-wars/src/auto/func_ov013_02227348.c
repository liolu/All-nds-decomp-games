/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020170a4();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ac4();               /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b458c();              /* extern */
M2C_UNK func_ov013_022235e8();                   /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov013_02227348(s32 arg0) {
    func_020af454();
    func_020170a4(0);
    func_020b458c(&data_021ebfe8, 0);
    func_020a1ac4(func_020a1988(0), 0, 0);
    func_020a22a0(func_020a1988(0), 0xF, 1, 0);
    func_ov013_022235e8(arg0);
}
