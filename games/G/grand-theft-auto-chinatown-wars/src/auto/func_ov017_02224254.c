/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a8534();              /* extern */
M2C_UNK func_020a86d8();              /* extern */
s32 func_020b5ac8();                             /* extern */
M2C_UNK func_ov017_02220d38();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov017_02224254(s32 arg0) {
    if (func_020b5ac8(arg0 + 0x58) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x58);
    }
    if (func_020b5ac8(arg0 + 0x5C) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x5C);
    }
    if (func_020b5ac8(arg0 + 0x60) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x60);
    }
    func_ov017_02220d38(arg0 + 0xB0);
    func_ov017_02220d38(arg0 + 0xFC);
    func_ov017_02220d38(arg0 + 0x64);
    func_020a8534(&data_021ec7a8, arg0 + 0x54);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
}
