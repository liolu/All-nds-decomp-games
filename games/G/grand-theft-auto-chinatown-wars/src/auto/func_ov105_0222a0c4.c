/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020bd4b0(); /* extern */
M2C_UNK func_ov105_0222a0b4();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222bc3c;

void func_ov105_0222a0c4(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    if (func_020a74d8(&data_021ec67c) != 0) {
        func_020ad9fc(&data_021ec67c, 3);
    }
    func_020a3818(sp10, &data_ov105_0222bc3c);
    func_020bd4b0(sp8, &data_021ebfe9, sp10, 0x11, 0xFFFF, 0);
    func_020ad684(arg0 + 0x28, sp8);
    func_020a4e24(sp8);
    func_ov105_0222a0b4(arg0);
}
