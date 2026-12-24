/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov051_022271b4();                       /* extern */
M2C_UNK func_ov051_0222797c();                   /* extern */
M2C_UNK func_ov051_0222806c();                   /* extern */
M2C_UNK func_ov051_02228094();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222df78;
extern M2C_UNK data_ov051_0222df80;

void func_ov051_022278bc(s32 arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 var_r5;

    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    if ((func_020aa5f0(arg0 + 0x2C, sp1C, sp18) != 0) || (func_ov051_022271b4(arg0) != 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(sp1C);
    if (var_r5 != 0) {
        func_020af454(arg0);
        func_020a8364(&data_021ec7a8, 0x4E7, 0, 0xD2, 0, 1, 1, 1);
        func_ov051_0222797c(arg0);
        func_ov051_0222806c(arg0 + 0x5F0);
        func_ov051_02228094(arg0 + 0x634);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222df80));
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222df78));
    func_020b61e8(&data_021ebfe2, 0xA, sp10);
    func_02002a58(sp10);
}
