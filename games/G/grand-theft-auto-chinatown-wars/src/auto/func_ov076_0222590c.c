/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                         /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_020a85f0(); /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020a86e0();              /* extern */
s32 func_ov076_02223560();                       /* extern */
M2C_UNK func_ov076_022259c0();              /* extern */
M2C_UNK func_ov076_022259ec();    /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov076_0222590c(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        if (func_020a28f8(arg0 + 0x214) == 0) {
            func_ov076_022259c0(func_ov076_02223560(arg0 + 0x64C), arg0 + 0x214);
        }
        func_ov076_022259ec(func_ov076_02223560(arg0 + 0x64C), 1, 9, 0x15);
        func_020a86e0(&data_021ec7a8, 0x4C7);
        func_020a85f0(&data_021ec7a8, 0x4C7, 9, 0xB, 0, 0, 0);
        return;
    }
    func_ov076_022259ec(func_ov076_02223560(arg0 + 0x64C), 0, 9, 0x15);
    if (func_020a28f8(arg0 + 0x210) != 0) {
        func_020a28d4(arg0 + 0x210);
    }
    if (func_020a28f8(arg0 + 0x214) != 0) {
        func_020a28d4(arg0 + 0x214);
    }
    func_020a86d0(&data_021ec7a8);
}
