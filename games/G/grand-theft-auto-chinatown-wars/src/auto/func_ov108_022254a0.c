/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ad0b8();            /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_020bceb8(); /* extern */
void *func_ov108_0222528c();             /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov108_0222d04c;
extern s32 data_ov108_0222d2cc;
extern M2C_UNK data_ov108_0222d508;

void func_ov108_022254a0(void *arg0) {
    M2C_UNK sp18;
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    M2C_UNK *var_r7;
    s32 *var_r6;
    void *temp_r4;
    s32 var_r5;

    sp18 = arg0;
    func_02016c80(arg0 + 0x58);
    func_020bcdb4(sp24, &data_021ebfe9, 6, 0xA, 0);
    func_020abc28(sp18 + 0x34, sp24);
    func_02016c68(sp24);
    func_020a3818(sp38, &data_ov108_0222d04c);
    func_020abd84(sp18 + 0x34, sp38, 1);
    func_020abdb8(sp18 + 0x34, 0);
    func_020a7004(sp18 + 0x34, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    var_r7  = &data_ov108_0222d508;
    var_r6  = &data_ov108_0222d2cc;
    var_r5  = 0;
    temp_r4 = sp18 + 0x3C;
    do {
        func_020bceb8(sp1C, &data_021ebfe9, 0xB, 0);
        func_020abc28(func_ov108_0222528c(temp_r4, var_r5), sp1C);
        func_02016c68(sp1C);
        func_020a3818(sp2C, var_r7);
        func_020abd84(func_ov108_0222528c(temp_r4, var_r5), sp2C, 1);
        func_020abdb8(func_ov108_0222528c(temp_r4, var_r5), *var_r6);
        func_020abffc(func_ov108_0222528c(temp_r4, var_r5), 5, -1, 0);
        func_020a7004(func_ov108_0222528c(temp_r4, var_r5), 1, 1, 1, 1, 1, 1, 1, 1, 0);
        var_r5 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r5 < 3);
    func_020ad0b8(func_ov108_0222528c(sp18 + 0x3C, 0), 0x34, 0x34);
    func_020af7e4(sp18, M2C_FIELD(sp18, s32 *, 0x54), 0x1A);
    func_020a2e2c(1, 0);
}
