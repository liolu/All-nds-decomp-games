#include "m2c.h"

M2C_UNK func_02009d88();          /* extern */
M2C_UNK func_0200a2f0(); /* extern */
s32 func_02066b88();                             /* extern */
s32 func_02066bac();                             /* extern */
s32 func_02066bd4();                    /* extern */
M2C_UNK func_02097068();                   /* extern */
M2C_UNK func_0209714c(); /* extern */
M2C_UNK func_02097328();          /* extern */
M2C_UNK func_020973c8();                   /* extern */
M2C_UNK func_02097544();                   /* extern */
M2C_UNK func_02098324();                   /* extern */
M2C_UNK func_020987cc();          /* extern */
M2C_UNK func_02098a74();                   /* extern */
s32 func_02098bc8();                       /* extern */
M2C_UNK func_02098be0();          /* extern */
M2C_UNK func_02098c04();          /* extern */
M2C_UNK func_02098c40();          /* extern */
M2C_UNK func_020c38ec(); /* extern */
M2C_UNK func_020c3938();         /* extern */
M2C_UNK func_020c39b0();     /* extern */
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;
extern M2C_UNK data_02111c38;
extern M2C_UNK data_021136e4;

void func_0207744c(s32 arg0) {
    func_0200a2f0(&data_020fdc60, -1, 0xA, 8);
    func_02009d88(&data_020fdc60, 0xA);
    func_020973c8(&data_021046b8);
    func_02097068(&data_021046b8);
    func_02097328(&data_021046b8, 1);
    func_020c3938(func_02066b88(arg0 + 0x320), &data_0211018c, 0x1AAC);
    if (func_02098bc8(&data_0211018c) != 0) {
        func_020c39b0(&data_0211018c, 0, 0x1AAC);
        func_02097544(&data_0211018c);
        func_020987cc(&data_0211018c, 0);
        func_020c38ec(0, &data_021136e4, 0x4800);
        func_02098be0(&data_0211018c, 0);
        func_02098c04(&data_0211018c, 1);
        func_0209714c(&data_021046b8, 2, 1);
    } else {
        func_020c3938(func_02066bac(arg0 + 0x320), &data_02111c38, 0x1AAC);
        func_020c3938(func_02066bd4(arg0 + 0x320, 0), &data_021136e4, 0x4800);
        func_02098a74(&data_0211018c);
    }
    func_02098324(&data_0211018c);
    func_02098c40(&data_0211018c, 0);
}
