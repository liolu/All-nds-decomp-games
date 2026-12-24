/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov071_02220e3c();   /* extern */
M2C_UNK func_ov071_02220ec0();                   /* extern */
extern M2C_UNK data_ov000_02219fc8;

void func_ov071_02220f10(s32 arg0) {
    func_020af454();
    func_ov071_02220e3c(&data_ov000_02219fc8, 5, 1);
    func_ov071_02220ec0(arg0);
    func_020a22a0(func_020a1988(0), 0x3C, 0, 1);
}
