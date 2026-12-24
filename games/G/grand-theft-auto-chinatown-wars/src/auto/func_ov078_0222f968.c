/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov078_0222e604();                   /* extern */
M2C_UNK func_ov078_0222e6d4();                   /* extern */
M2C_UNK func_ov078_0222e7f4();                   /* extern */
M2C_UNK func_ov078_0222e868();                   /* extern */
M2C_UNK func_ov078_0222e8bc();                   /* extern */
M2C_UNK func_ov078_0222e910();                   /* extern */
M2C_UNK func_ov078_0222e964();                   /* extern */
M2C_UNK func_ov078_0222e998();                   /* extern */
extern M2C_UNK func_020a17c8;

s32 func_ov078_0222f968(s32 arg0) {
    func_02002a58(arg0 + 0xD74);
    func_02002a58(arg0 + 0xD6C);
    func_02148bac(arg0 + 0xD18, 0xA, 8, &func_020a17c8);
    func_02148bac(arg0 + 0xCC8, 0xA, 8, &func_020a17c8);
    func_020b01b8(arg0 + 0xCC0);
    func_ov078_0222e998(arg0 + 0xCA0);
    func_ov078_0222e964(arg0 + 0xB6C);
    func_ov078_0222e910(arg0 + 0xA38);
    func_ov078_0222e8bc(arg0 + 0x7F0);
    func_ov078_0222e868(arg0 + 0x660);
    func_ov078_0222e7f4(arg0 + 0x3B4);
    func_ov078_0222e6d4(arg0 + 0x1E4);
    func_ov078_0222e604(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
