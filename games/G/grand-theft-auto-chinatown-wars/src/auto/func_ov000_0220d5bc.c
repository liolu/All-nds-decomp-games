/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2650();                             /* extern */
M2C_UNK func_020b279c();                    /* extern */
M2C_UNK func_020b2c7c();         /* extern */
s32 func_020b2cf8();                       /* extern */
M2C_UNK func_020b31f0();         /* extern */
s32 func_020b3234();                  /* extern */
M2C_UNK func_020c06b4();                    /* extern */
s32 func_ov000_0220d630();                       /* extern */
s32 func_ov000_0220d638();                       /* extern */
extern M2C_UNK data_021ebff0;

void func_ov000_0220d5bc(s32 arg0, s32 arg1, s32 arg2) {
    func_020c06b4(arg0 + 0xD8 + (0x5C * arg1), arg2);
    func_020b2c7c(&data_021ebff0, arg1, 1);
    if ((func_020b2650(arg0 + 0x20) != 0) && (arg1 == func_ov000_0220d630(arg0 + 0x20))) {
        func_020c06b4(func_ov000_0220d638(arg0 + 0x20), 1);
    }
    func_020b279c(arg0, 1);
    if ((func_020b3234(&data_021ebff0, 7) == 0) && (func_020b2cf8(&data_021ebff0) == 0x15)) {
        func_020b31f0(&data_021ebff0, 7, 1);
    }
}
