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
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_ov043_022256cc();                   /* extern */
M2C_UNK func_ov043_02225754();                   /* extern */
M2C_UNK func_ov043_022258c4();                   /* extern */
M2C_UNK func_ov043_02225914();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov043_02227064;
extern M2C_UNK data_ov043_02227310;

void func_ov043_0222580c(s32 arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_ov043_02225914();
    func_02002008(sp24, 2);
    func_020a3818(sp28, &data_ov043_02227064);
    func_020a1694(arg0 + 0x2B4, sp28, sp24);
    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x2B4, sp1C, sp18);
    func_020a6bcc(sp1C);
    if (temp_r5 != 0) {
        func_ov043_022256cc(arg0);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov043_02227310));
    func_020a7770(&data_021ec67c, arg0 + 0x2B4, sp10);
    func_02002a58(sp10);
    func_ov043_022258c4(arg0);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    func_ov043_02225754(arg0);
}
