/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a854c(); /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020ac100();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov051_02222260(); /* extern */
M2C_UNK func_ov051_02229684();                   /* extern */
M2C_UNK func_ov051_0222ab20();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222d750;
extern M2C_UNK data_ov051_0222d75c;
extern M2C_UNK data_ov051_0222dc58;
extern M2C_UNK data_ov051_0222dc60;

void func_ov051_0222aa4c(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];

    func_020a854c(&data_021ec7a8, 0x4D4, 0, 0xD2, 0, 1);
    func_020a3818(sp8, &data_ov051_0222d75c);
    func_020a3818(sp14, &data_ov051_0222d750);
    func_ov051_02222260(arg0 + 0x6C, sp14, sp8);
    if (func_020aa570(arg0 + 0x6C) != 0) {
        func_020a17e8(arg0 + 0x6C, 0, 1, 0, 0, 0);
        func_020a1674(arg0 + 0x6C, 1);
        func_020a1664(arg0 + 0x6C, 1);
    }
    func_020a17e8(arg0 + 0x44, 1, 0, 0, 0, 0);
    func_ov051_0222ab20(arg0 + 0x4D8);
    func_ov051_02229684(arg0 + 0x42C);
    if (func_020ac100(&data_021ec67c) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dc60));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dc58));
}
