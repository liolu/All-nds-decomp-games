/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov038_02225c28();                   /* extern */
M2C_UNK func_ov038_02225c3c();                   /* extern */
M2C_UNK func_ov038_02225c58();                   /* extern */
M2C_UNK func_ov038_02226060();                   /* extern */
extern M2C_UNK func_ov038_02225b90;
extern M2C_UNK func_ov038_02225d68;

s32 func_ov038_02226088(s32 arg0) {
    func_020b01b8(arg0 + 0x5E0);
    func_020a17c8(arg0 + 0x5D8);
    func_020aa800(arg0 + 0x5CC);
    func_ov038_02225c28(arg0 + 0x5A8);
    func_ov038_02225c3c(arg0 + 0x570);
    func_02002a58(arg0 + 0x564);
    func_02002a58(arg0 + 0x55C);
    func_02002a58(arg0 + 0x554);
    func_02002a58(arg0 + 0x54C);
    func_ov038_02226060(arg0 + 0x464);
    func_02148bac(arg0 + 0x3C8, 3, 0x34, &func_ov038_02225b90);
    func_02148bac(arg0 + 0x104, 3, 0xEC, &func_ov038_02225d68);
    func_ov038_02225c58(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
