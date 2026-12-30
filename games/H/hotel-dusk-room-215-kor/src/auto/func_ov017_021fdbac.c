#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_020079ec();          /* extern */
M2C_UNK func_02026f14();                /* extern */
M2C_UNK func_0202784c();                         /* extern */
M2C_UNK func_02065930();                            /* extern */
M2C_UNK func_0207f848();          /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0208b3e0();          /* extern */
M2C_UNK func_0208f618(); /* extern */
M2C_UNK func_0208f6d0(); /* extern */
s32 func_02098c64();                       /* extern */
M2C_UNK func_020bc904();                   /* extern */
M2C_UNK func_020bfc28(); /* extern */
extern M2C_UNK data_020fdcd8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_02107bac;

s32 func_ov017_021fdbac(s32 arg0) {
    s32 sp8[4];

    func_02065930();
    func_0202784c(arg0 + 0xC);
    func_02089c84(arg0 + 0x2DC, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02026f14(arg0 + 0xC, -1);
    func_0208f618(&data_02107bac, 0x12, 1);
    func_0208f6d0(&data_02107bac, 0x12, 1);
    func_0207f848(&data_020fdcd8, 8);
    func_01ff98f8(arg0 + 0xC450);
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    if (func_02098c64(&data_02104afc) != 0) {
        func_020bc904(sp8);
        func_020bfc28(0x04001020, sp8, 0, 0, 0, 0);
        func_020bfc28(0x04001030, sp8, 0, 0, 0, 0);
    }
    return 1;
}
