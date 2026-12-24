/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();                    /* extern */
M2C_UNK func_020a8534();           /* extern */
M2C_UNK func_020a86d8();           /* extern */
s32 func_020b5ac8();                          /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov021_022226a8(void *arg0, void *arg1) {
    func_01ff8090(arg0 + 0x90, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = 5;
    M2C_FIELD(arg0, s32 *, 0x50) = 0x2000;
    if (func_020b5ac8(arg0 + 0x68) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x68);
    }
    if (func_020b5ac8(arg0 + 0x78) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x78);
    }
    if (func_020b5ac8(arg0 + 0x80) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x80);
    }
    func_020a8534(&data_021ec7a8, arg0 + 0x60);
}
