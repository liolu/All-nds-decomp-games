/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020ad218();              /* extern */
M2C_UNK func_020b01b8();                   /* extern */
s32 func_ov108_02227018();                  /* extern */
M2C_UNK func_ov108_02227778();        /* extern */
M2C_UNK func_ov108_02227af4(); /* extern */
M2C_UNK func_ov108_02227b34();                      /* extern */
M2C_UNK func_ov108_02228248();        /* extern */
M2C_UNK func_ov108_022282dc();                      /* extern */
M2C_UNK func_ov108_02228590();                   /* extern */
M2C_UNK func_ov108_022285d0();        /* extern */
M2C_UNK func_ov108_02228604(); /* extern */
M2C_UNK func_ov108_02228638();                      /* extern */
M2C_UNK func_ov108_022286d8(); /* extern */
M2C_UNK func_ov108_02228704();        /* extern */
M2C_UNK func_ov108_0222871c();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d160;
extern M2C_UNK data_ov108_0222d16c;
extern M2C_UNK data_ov108_0222d178;

void func_ov108_022283cc(s32 arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;

    sp10   = arg0;
    var_r4 = 0;
    sp10   = arg0 + 0x2C;
    do {
        func_ov108_02227778(sp24, sp10);
        temp_r7 = func_ov108_02227018(arg0 + 0x251C, var_r4);
        func_020a6cf8(sp74, &data_021ec67c);
        func_ov108_02227af4(temp_r7, sp74, 0, 0, 0xD, 0x1E, sp24, 1);
        func_02016c68(sp24);
        func_ov108_02227018(arg0 + 0x251C, var_r4);
        func_ov108_02227b34();
        func_ov108_02228248(sp1C, func_ov108_02227018(arg0 + 0x251C, var_r4));
        func_020ad218(sp1C, 0x28);
        func_02016c68(sp1C);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_ov108_02228590(arg0);
    func_ov108_022285d0(sp14, arg0 + 0x100);
    func_020a3818(sp68, &data_ov108_0222d160);
    func_ov108_02228604(func_ov108_02227018(arg0 + 0x251C, 0), sp14, sp68, 0xB4, 0xFF, 7, 0x64);
    func_020b01b8(sp14);
    func_ov108_02227018(arg0 + 0x251C, 0);
    func_ov108_02228638();
    func_020a3818(sp50, &data_ov108_0222d178);
    func_020a3818(sp5C, &data_ov108_0222d16c);
    func_ov108_022286d8(func_ov108_02227018(arg0 + 0x251C, 0), sp5C, sp50, 1);
    func_020a3818(sp44, &data_ov108_0222d178);
    func_ov108_02228704(func_ov108_02227018(arg0 + 0x251C, 1), sp44);
    func_020a3818(sp38, &data_ov108_0222d178);
    func_ov108_02228704(func_ov108_02227018(arg0 + 0x251C, 2), sp38);
    func_020a3818(sp2C, &data_ov108_0222d178);
    func_ov108_02228704(func_ov108_02227018(arg0 + 0x251C, 3), sp2C);
    temp_r4 = func_ov108_02227018(arg0 + 0x251C, 0);
    func_ov108_0222871c(temp_r4, func_ov108_02227018(arg0 + 0x251C, 1), 1);
    temp_r4_2 = func_ov108_02227018(arg0 + 0x251C, 0);
    func_ov108_0222871c(temp_r4_2, func_ov108_02227018(arg0 + 0x251C, 2), 2);
    temp_r4_3 = func_ov108_02227018(arg0 + 0x251C, 0);
    func_ov108_0222871c(temp_r4_3, func_ov108_02227018(arg0 + 0x251C, 3), 3);
    var_r4_2 = 0;
    do {
        func_ov108_02227018(arg0 + 0x251C, var_r4_2);
        func_ov108_022282dc();
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
}
