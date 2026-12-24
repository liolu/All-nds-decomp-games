/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020aa9e0();              /* extern */
M2C_UNK func_ov106_02223800();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov106_02226488;

void func_ov106_02223b6c(s32 arg0) {
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 temp_r5;

    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    func_02002008(sp24, 0xA);
    func_020aa9e0(arg0 + 0x5D8, sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov106_02226488));
    func_020a7770(&data_021ec67c, arg0 + 0x5D8, sp1C);
    func_02002a58(sp1C);
    func_020a6b2c(sp14, &data_021ec67c);
    func_02001970(sp10, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x5D8, sp14, sp10);
    func_020a6bcc(sp14);
    if (temp_r5 != 0) {
        func_ov106_02223800(arg0);
    }
}
