#include "m2c.h"

M2C_UNK func_02005f0c();          /* extern */
M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_02005f54();                   /* extern */
M2C_UNK func_02006500();          /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_0200d860();                      /* extern */
M2C_UNK func_02082010(); /* extern */
M2C_UNK func_020841cc();          /* extern */
M2C_UNK func_02086610();                   /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ccc(); /* extern */
M2C_UNK func_02089ce4();             /* extern */
M2C_UNK func_02089d94();            /* extern */
M2C_UNK func_0208f3e8(); /* extern */
M2C_UNK func_02098a60(); /* extern */
M2C_UNK func_02098fa8();                       /* extern */
M2C_UNK func_02099204();                       /* extern */
M2C_UNK func_020bc904();                   /* extern */
M2C_UNK func_020bfc28(); /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_02107bac;
extern M2C_UNK data_0210c074;
extern s16 data_021105f8;

s32 func_0200cf20(void *arg0) {
    s32 spC[4];

    func_0200791c(&data_020fde48);
    func_02006500(&data_020fde48, 0);
    data_021105f8 = 0;
    func_0208f3e8(&data_02107bac, 0xE, 0, 0, 0);
    func_02099204(&data_021105f8);
    func_02098fa8(&data_021105f8);
    func_02098a60(&data_02104afc, 2, 1);
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(arg0, s8 *, 0x183) = 1;
    func_02005f54(&data_020fddd4);
    func_02089c84(arg0 + 0x14, 0, 0, 0);
    func_02089ccc(arg0 + 0x14, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0x14, 0);
    func_02089d94(arg0 + 0x14, 0x3DCCCCCD, 0x42700000);
    func_020bc904(spC);
    func_020bfc28(0x04000020, spC, 0, 0, 0, 0);
    func_020bfc28(0x04000030, spC, 0, 0, 0, 0);
    func_020bfc28(0x04001020, spC, 0, 0, 0, 0);
    func_020bfc28(0x04001030, spC, 0, 0, 0, 0);
    func_02086610(&data_020fe9bc);
    func_02005f20(&data_020fddd4, 0);
    func_02005f0c(&data_020fddd4, 2);
    func_02005f0c(&data_020fddd4, 1);
    func_020841cc(&data_020fe9bc, 6);
    func_020841cc(&data_020fe9bc, 7);
    func_02086610(&data_020fe9bc);
    func_0200d860(arg0);
    func_02082010(&data_0210c074, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_02082010(&data_0210c074, 1, 0x3F, 2, -0x3E800000, 1, 0);
    return 1;
}
