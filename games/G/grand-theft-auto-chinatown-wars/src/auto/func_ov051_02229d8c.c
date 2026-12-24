/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov051_022290ac();        /* extern */
s32 func_ov051_022294b0();                       /* extern */
M2C_UNK func_ov051_022294b4();                   /* extern */
M2C_UNK func_ov051_022294d0();                   /* extern */
M2C_UNK func_ov051_02229e90();                   /* extern */
M2C_UNK func_ov051_02229e98(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222dda8;
extern M2C_UNK data_ov051_0222ddb0;
extern M2C_UNK data_ov051_0222ddd8;
extern M2C_UNK data_ov051_0222de00;
extern M2C_UNK data_ov051_0222e1e0;

void func_ov051_02229d8c(s32 arg0) {
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;

    func_020a6b2c(sp34, &data_021ec67c);
    func_02001970(sp30, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x44, sp34, sp30);
    func_020a6bcc(sp34);
    if (temp_r5 != 0) {
        if (func_ov051_022294b0(arg0 + 0x4D8) == 0) {
            func_ov051_022294b4(arg0 + 0x42C);
            func_ov051_022294d0(arg0 + 0x42C);
            func_ov051_02229e90(arg0 + 0x650);
            func_020ada7c(&data_021ec67c, 0, 1);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov051_0222de00));
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov051_0222dda8));
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov051_0222ddb0));
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e1e0));
            func_ov051_022290ac(sp8, arg0 + 0x4D8);
            func_ov051_02229e98(arg0 + 0x294, sp28, sp20, sp18, sp10, sp8);
            func_02016c68(sp8);
            func_02002a58(sp10);
            func_02002a58(sp18);
            func_02002a58(sp20);
            func_02002a58(sp28);
        }
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222ddd8));
    }
}
