#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02007aa8();          /* extern */
M2C_UNK func_02027570();                /* extern */
M2C_UNK func_02027e70();                         /* extern */
M2C_UNK func_02065c58();                            /* extern */
M2C_UNK func_0208033c();          /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0208bc08();          /* extern */
M2C_UNK func_0208f5c4(); /* extern */
M2C_UNK func_0208f67c(); /* extern */
s32 func_02098d00();                       /* extern */
M2C_UNK func_020bddc0();                   /* extern */
M2C_UNK func_020c0bf4(); /* extern */
extern M2C_UNK data_02100d78;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02105024;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_0210ac48;

s32 func_ov017_022005ec(s32 arg0) {
    s32 sp8[4];

    func_02065c58();
    func_02027e70(arg0 + 0xC);
    func_0208a778(arg0 + 0x2DC, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02027570(arg0 + 0xC, -1);
    func_0208f5c4(&data_0210ac48, 0x12, 1);
    func_0208f67c(&data_0210ac48, 0x12, 1);
    func_0208033c(&data_02100d78, 8);
    func_01ff98f8(arg0 + 0xC450);
    func_020079d8(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    if (func_02098d00(&data_02107b98) != 0) {
        func_020bddc0(sp8);
        func_020c0bf4(0x04001020, sp8, 0, 0, 0, 0);
        func_020c0bf4(0x04001030, sp8, 0, 0, 0, 0);
    }
    return 1;
}
