/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov036_02225d04();                   /* extern */
M2C_UNK func_ov036_02225d18();                   /* extern */
M2C_UNK func_ov036_02225d34();                   /* extern */
M2C_UNK func_ov036_0222613c();                   /* extern */
extern M2C_UNK func_ov036_02225c6c;
extern M2C_UNK func_ov036_02225e44;

s32 func_ov036_02226164(s32 arg0) {
    func_020b01b8(arg0 + 0x5E0);
    func_020a17c8(arg0 + 0x5D8);
    func_020aa800(arg0 + 0x5CC);
    func_ov036_02225d04(arg0 + 0x5A8);
    func_ov036_02225d18(arg0 + 0x570);
    func_02002a58(arg0 + 0x564);
    func_02002a58(arg0 + 0x55C);
    func_02002a58(arg0 + 0x554);
    func_02002a58(arg0 + 0x54C);
    func_ov036_0222613c(arg0 + 0x464);
    func_02148bac(arg0 + 0x3C8, 3, 0x34, &func_ov036_02225c6c);
    func_02148bac(arg0 + 0x104, 3, 0xEC, &func_ov036_02225e44);
    func_ov036_02225d34(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
