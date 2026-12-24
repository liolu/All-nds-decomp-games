/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3854();                       /* extern */
s32 func_020b3888();                  /* extern */
s32 func_020b38bc();             /* extern */
M2C_UNK func_ov000_0220b288();              /* extern */
M2C_UNK func_ov000_0221168c();              /* extern */
M2C_UNK func_ov000_02211698();         /* extern */
extern M2C_UNK data_021ebff0;

void func_ov000_02211640(s32 arg0, s32 arg1) {
    s32 var_r4;

    func_ov000_0220b288(arg0, func_020b3854(&data_021ebff0));
    func_ov000_0221168c(arg0 + 0x20, func_020b3888(&data_021ebff0, arg1));
    var_r4 = 0;
    do {
        func_ov000_02211698(arg0 + 0x20, var_r4, func_020b38bc(&data_021ebff0, arg1, var_r4));
        var_r4 += 1;
    } while (var_r4 < 3);
}
