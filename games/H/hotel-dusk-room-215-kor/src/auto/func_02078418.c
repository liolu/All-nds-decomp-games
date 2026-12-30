#include "m2c.h"

M2C_UNK func_02009d60();          /* extern */
M2C_UNK func_0200a300(); /* extern */
s32 func_02067780();                             /* extern */
s32 func_020677a4();                             /* extern */
s32 func_020677cc();                    /* extern */
M2C_UNK func_0209896c();                   /* extern */
M2C_UNK func_02098a60(); /* extern */
M2C_UNK func_02098c3c();          /* extern */
M2C_UNK func_02098cdc();                   /* extern */
M2C_UNK func_02098fa8();                   /* extern */
M2C_UNK func_02099d88();                   /* extern */
M2C_UNK func_0209a274();          /* extern */
M2C_UNK func_0209a51c();                   /* extern */
s32 func_0209a670();                       /* extern */
M2C_UNK func_0209a688();          /* extern */
M2C_UNK func_0209a6ac();          /* extern */
M2C_UNK func_0209a6e8();          /* extern */
M2C_UNK func_020c36f4(); /* extern */
M2C_UNK func_020c3750();         /* extern */
M2C_UNK func_020c37e8();     /* extern */
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;
extern M2C_UNK data_021120a4;
extern M2C_UNK data_02113b50;

void func_02078418(s32 arg0) {
    func_0200a300(&data_020fe0a0, -1, 0xA, 8);
    func_02009d60(&data_020fe0a0, 0xA);
    func_02098cdc(&data_02104afc);
    func_0209896c(&data_02104afc);
    func_02098c3c(&data_02104afc, 1);
    func_020c3750(func_02067780(arg0 + 0x320), &data_021105f8, 0x1AAC);
    if (func_0209a670(&data_021105f8) != 0) {
        func_020c37e8(&data_021105f8, 0, 0x1AAC);
        func_02098fa8(&data_021105f8);
        func_0209a274(&data_021105f8, 0);
        func_020c36f4(0, &data_02113b50, 0x4800);
        func_0209a688(&data_021105f8, 0);
        func_0209a6ac(&data_021105f8, 1);
        func_02098a60(&data_02104afc, 2, 1);
    } else {
        func_020c3750(func_020677a4(arg0 + 0x320), &data_021120a4, 0x1AAC);
        func_020c3750(func_020677cc(arg0 + 0x320, 0), &data_02113b50, 0x4800);
        func_0209a51c(&data_021105f8);
    }
    func_02099d88(&data_021105f8);
    func_0209a6e8(&data_021105f8, 0);
}
