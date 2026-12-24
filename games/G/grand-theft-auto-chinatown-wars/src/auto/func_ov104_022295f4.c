/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov104_02225688();                   /* extern */
M2C_UNK func_ov104_0222570c();                   /* extern */
M2C_UNK func_ov104_0222571c();                      /* extern */
s32 func_ov104_02227568();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern s32 data_ov104_0222b144;
extern M2C_UNK data_ov104_0222b4dc;

void func_ov104_022295f4(s32 arg0) {
    s32 sp10[5];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r4;
    s32 var_r7;

    sp0 = arg0;
    func_ov104_0222571c();
    var_r7 = 0;
    do {
        func_020bceb8(sp10, &data_021ebfe9, 0xC, 0);
        func_020abc28((sp0 + 0x1C + var_r7 * 8), sp10);
        func_02016c68(sp10);
        func_020a3818(&sp10[2], ((M2C_UNK *) ((s8 *) &data_ov104_0222b4dc + var_r7 * 0xC)));
        func_020abd84((sp0 + 0x1C + var_r7 * 8), &sp10[2], 1);
        func_020abdb8((sp0 + 0x1C + var_r7 * 8), *((s32 *) ((s8 *) &data_ov104_0222b144 + var_r7 * 4)));
        func_020abffc((sp0 + 0x1C + var_r7 * 8), 0xF, -1, 0);
        func_020ad208((sp0 + 0x1C + var_r7 * 8), 0x64);
        func_020ac2f0((sp0 + 0x1C + var_r7 * 8), func_ov104_02227568(1));
        func_020ac300((sp0 + 0x1C + var_r7 * 8), 0);
        var_r7 += 1;
    } while (var_r7 < 2);
    func_020a6b2c(sp8, &data_021ec67c);
    func_02001970(sp4, 0x1000);
    temp_r4 = func_020aa5f0(sp0 + 0x2C, sp8, sp4);
    func_020a6bcc(sp8);
    if (temp_r4 != 0) {
        func_ov104_0222570c(sp0);
        return;
    }
    func_ov104_02225688(sp0);
}
