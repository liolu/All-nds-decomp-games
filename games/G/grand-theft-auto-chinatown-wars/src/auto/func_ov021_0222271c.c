/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8534();           /* extern */
M2C_UNK func_020a86d8();           /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b43d0(); /* extern */
s32 func_020b5ac8();                          /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;

void func_ov021_0222271c(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xB4) * 4)), s32 *, 0xD0) == 1) {
        func_020b43d0(&data_021ebfe8, 0x1BB, 0x7F, 3, 0, 0, 0x3F);
        return;
    }
    func_020b43d0(&data_021ebfe8, 0x142, 0x7F, 3, 0, 0, 0x3F);
    func_020af454(arg0);
    if (func_020b5ac8(arg0 + 0x80) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x80);
    }
    if (func_020b5ac8(arg0 + 0x88) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x88);
    }
    if (func_020b5ac8(arg0 + 0x8C) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x8C);
    }
    if (func_020b5ac8(arg0 + 0x90) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x90);
    }
    if (func_020b5ac8(arg0 + 0xA0) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0xA0);
    }
    if (func_020b5ac8(arg0 + 0x84) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x84);
    }
    if (func_020b5ac8(arg0 + 0x94) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x94);
    }
    if (func_020b5ac8(arg0 + 0x9C) != 0) {
        func_020a86d8(&data_021ec7a8, arg0 + 0x9C);
    }
    func_020a8534(&data_021ec7a8, arg0 + 0x7C);
    func_020af454(arg0 + 0x1C);
    temp_r0 = *M2C_FIELD(arg0, void ****, 0xE4);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 0xE8) * 4) >> 2);
    }
}
