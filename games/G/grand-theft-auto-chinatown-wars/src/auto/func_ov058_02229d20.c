/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov058_022286e0();        /* extern */
M2C_UNK func_ov058_02229da4(); /* extern */
M2C_UNK func_ov058_02229dc8();                   /* extern */
M2C_UNK func_ov058_02229e8c(); /* extern */
M2C_UNK func_ov058_02229ebc();                   /* extern */
M2C_UNK func_ov058_02229f48();                   /* extern */
M2C_UNK func_ov058_0222a184();                   /* extern */
M2C_UNK func_ov058_0222a190();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222d238;

void func_ov058_02229d20(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    func_020a6cf8(sp1C, &data_021ec67c);
    func_ov058_02229da4(arg0 + 0x40, sp1C, 0, 0, 1);
    func_ov058_02229dc8(arg0 + 0x40);
    func_ov058_022286e0(sp8, arg0 + 0x38);
    func_020a3818(sp10, &data_ov058_0222d238);
    func_ov058_02229e8c(arg0 + 0x40, sp8, sp10, 0xB4, 0xFF, 0x14);
    func_020b01b8(sp8);
    func_ov058_02229ebc(arg0 + 0x40);
    func_ov058_02229f48(arg0 + 0x40);
    func_ov058_0222a184(arg0 + 0x40);
    func_ov058_0222a190(arg0 + 0x40);
}
