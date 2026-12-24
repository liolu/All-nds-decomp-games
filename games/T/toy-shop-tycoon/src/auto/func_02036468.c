/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201c640();                      /* extern */
M2C_UNK func_0201e218();                      /* extern */
M2C_UNK func_0201e7ac();                      /* extern */
M2C_UNK func_0201f228();                      /* extern */
M2C_UNK func_0201f2d8();                      /* extern */
M2C_UNK func_020271a0();                      /* extern */
extern M2C_UNK data_0207b8e4;
extern M2C_UNK data_0207bb08;

void func_02036468(s32 arg0, void *arg1) {
    func_0201e218(arg1 + 0x10);
    func_0201e218(arg1);
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    if (arg1 == NULL) {
        return;
    }
    func_0201e7ac(arg1 + 0xD8);
    M2C_FIELD(arg1, M2C_UNK **, 0x58) = &data_0207b8e4;
    func_0201c640(arg1 + 0x58);
    M2C_FIELD(arg1, M2C_UNK **, 0x40) = &data_0207bb08;
    func_0201f228(arg1 + 0x40);
    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &data_0207bb08;
    func_0201f228(arg1 + 0x30);
    func_0201f2d8(arg1);
    func_020271a0(arg1);
}
