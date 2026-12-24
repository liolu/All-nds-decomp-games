/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020170a4();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ac4();               /* extern */
M2C_UNK func_020b4580();              /* extern */
M2C_UNK func_020b458c();              /* extern */
M2C_UNK func_020bf230();         /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_020c0144();              /* extern */
M2C_UNK func_020c0558();              /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;

void func_020a3b24(s32 arg0, s32 arg1) {
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020bf230(&data_021ebfe9, 1, 1);
    }
    func_020c0144(&data_021ebfe9, 0);
    func_020170a4(0);
    func_020b458c(&data_021ebfe8, 0);
    func_020b4580(&data_021ebfe8, 1);
    func_020c0558(&data_021ebfe9, 1);
    func_020a1ac4(func_020a1988(0), arg0, arg1);
}
