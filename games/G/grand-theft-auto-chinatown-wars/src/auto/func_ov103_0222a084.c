/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad640();                 /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020b7b9c();                 /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_020b7cc0();                 /* extern */
M2C_UNK func_ov103_0222bc30();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov103_0222a084(void *arg0) {
    func_020ad9d0(&data_021ec67c, 2);
    M2C_FIELD(arg0, s8 *, 0x25D) = 1;
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020b7cc0(arg0 + 0x1B4, func_020b7be4(arg0 + 0x1B4) + 0x64);
        func_020b7b9c(arg0 + 0x1B4, 0);
        func_020ad640(arg0 + 0x1B4, 0x1F);
    }
    if (M2C_FIELD(arg0, u8 *, 0x32EF) == 0) {
        func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
        M2C_FIELD(arg0, s8 *, 0x32EE) = 1;
    }
    func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x25C) = 1;
    func_ov103_0222bc30(arg0);
}
