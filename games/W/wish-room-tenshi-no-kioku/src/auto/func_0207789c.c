#include "m2c.h"

M2C_UNK func_02009d70();          /* extern */
M2C_UNK func_0200a30c(); /* extern */
s32 func_02067020();                             /* extern */
s32 func_02067044();                             /* extern */
s32 func_0206706c();                    /* extern */
M2C_UNK func_02097070();                   /* extern */
M2C_UNK func_02097154(); /* extern */
M2C_UNK func_02097330();          /* extern */
M2C_UNK func_020973d0();                   /* extern */
M2C_UNK func_0209754c();                   /* extern */
M2C_UNK func_0209832c();                   /* extern */
M2C_UNK func_020987d4();          /* extern */
M2C_UNK func_02098a7c();                   /* extern */
s32 func_02098bd0();                       /* extern */
M2C_UNK func_02098be8();          /* extern */
M2C_UNK func_02098c0c();          /* extern */
M2C_UNK func_02098c48();          /* extern */
M2C_UNK func_020c3bd8(); /* extern */
M2C_UNK func_020c3c24();         /* extern */
M2C_UNK func_020c3c9c();     /* extern */
extern M2C_UNK data_020fe160;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;
extern M2C_UNK data_02111cb8;
extern M2C_UNK data_02113764;

void func_0207789c(s32 arg0) {
    func_0200a30c(&data_020fe160, -1, 0xA, 8);
    func_02009d70(&data_020fe160, 0xA);
    func_020973d0(&data_02104738);
    func_02097070(&data_02104738);
    func_02097330(&data_02104738, 1);
    func_020c3c24(func_02067020(arg0 + 0x320), &data_0211020c, 0x1AAC);
    if (func_02098bd0(&data_0211020c) != 0) {
        func_020c3c9c(&data_0211020c, 0, 0x1AAC);
        func_0209754c(&data_0211020c);
        func_020987d4(&data_0211020c, 0);
        func_020c3bd8(0, &data_02113764, 0x4800);
        func_02098be8(&data_0211020c, 0);
        func_02098c0c(&data_0211020c, 1);
        func_02097154(&data_02104738, 2, 1);
    } else {
        func_020c3c24(func_02067044(arg0 + 0x320), &data_02111cb8, 0x1AAC);
        func_020c3c24(func_0206706c(arg0 + 0x320, 0), &data_02113764, 0x4800);
        func_02098a7c(&data_0211020c);
    }
    func_0209832c(&data_0211020c);
    func_02098c48(&data_0211020c, 0);
}
