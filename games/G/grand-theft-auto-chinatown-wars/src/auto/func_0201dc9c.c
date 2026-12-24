/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000f08();    /* extern */
M2C_UNK func_0200289c(); /* extern */
M2C_UNK func_02044c68();                   /* extern */
extern M2C_UNK data_0215a140;
extern M2C_UNK data_0215a148;
extern M2C_UNK data_0215a150;
extern M2C_UNK data_0215a154;
extern M2C_UNK data_0215a15c;
extern M2C_UNK data_0215a16c;
extern M2C_UNK data_0215a180;
extern M2C_UNK data_0215a18c;
extern M2C_UNK data_0215a198;
extern M2C_UNK data_0215a1a8;
extern M2C_UNK data_0215a1bc;
extern M2C_UNK data_0215a1c4;
extern M2C_UNK data_0215a1d4;
extern M2C_UNK data_0215a1e0;
extern M2C_UNK data_0215a1f0;
extern M2C_UNK data_0215a1f8;
extern M2C_UNK data_0215a200;
extern M2C_UNK data_0217167c;
extern M2C_UNK data_021716b8;
extern M2C_UNK data_021716cc;
extern M2C_UNK data_021716e0;
extern M2C_UNK data_0217171c;
extern M2C_UNK data_02171730;
extern M2C_UNK data_02171744;
extern M2C_UNK data_02171758;
extern void *data_02171860;
extern M2C_UNK data_02171884;
extern M2C_UNK data_021de1e4;
extern M2C_UNK data_021de1f8;
extern M2C_UNK data_021de20c;
extern M2C_UNK data_021e0dec;
extern M2C_UNK data_021e29c8;
extern M2C_UNK data_021e29dc;
extern M2C_UNK data_021e31a8;
extern M2C_UNK data_021eca1c;
extern M2C_UNK data_021ecae4;
extern M2C_UNK data_027e00d4;

void func_0201dc9c(void) {
    func_0200289c(&data_027e00d4, &data_0215a140, 0x2BC, 8, 0);
    func_02044c68(&data_021e0dec);
    func_0200289c(&data_021eca1c, &data_0215a148, 4, 0x16C, 0);
    func_0200289c(&data_021716b8, &data_0215a150, 8, 0x94, 0);
    func_0200289c(&data_021de20c, &data_0215a154, 0x10E, 0x7C, 1);
    func_0200289c(&data_021de1e4, &data_0215a15c, 0x20, 0xC, 0);
    func_0200289c(&data_021de1f8, &data_0215a16c, 0x20, 0x1C, 0);
    func_0200289c(&data_0217167c, &data_0215a180, 0x12C, 0xC, 1);
    func_0200289c(&data_02171730, &data_0215a18c, 0x200, 0x18, 0);
    func_0200289c(&data_02171744, &data_0215a198, 0x40, 0x28, 0);
    func_0200289c(&data_02171758, &data_0215a1a8, 0x40, 0x10, 0);
    func_0200289c(&data_0217171c, &data_0215a1bc, 0x200, 0x10, 0);
    func_0200289c(&data_021e31a8, &data_0215a1c4, 0x80, 0x10, 1);
    func_0200289c(&data_021e29dc, &data_0215a1d4, 8, 0x5C, 0);
    func_0200289c(&data_021e29c8, &data_0215a1e0, 0x20, 0xC, 0);
    func_0200289c(&data_021ecae4, &data_0215a1f0, 0x52, 0x20, 0);
    func_0200289c(&data_021716cc, &data_0215a1f8, 0x140, 0x30, 0);
    func_0200289c(&data_021716e0, &data_0215a200, 4, 0x10, 0);
    func_02000f08(&data_02171884, M2C_FIELD(data_02171860, s32(**)(void **, s32, s32), 4)(&data_02171860, 0x19800, 0x400),
                  0x19800, 0);
}
