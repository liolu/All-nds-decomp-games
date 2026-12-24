/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov108_022276cc();        /* extern */
M2C_UNK func_ov108_02227778();        /* extern */
M2C_UNK func_ov108_022285d0();        /* extern */
M2C_UNK func_ov108_02229970(); /* extern */
M2C_UNK func_ov108_02229994();                   /* extern */
M2C_UNK func_ov108_0222a010();                   /* extern */
M2C_UNK func_ov108_0222b644(); /* extern */
extern M2C_UNK data_ov108_0222cf98;
extern M2C_UNK data_ov108_0222d1cc;

void func_ov108_0222b584(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_ov108_0222a010(arg0 + 0x2C);
    func_ov108_02227778(sp28, arg0 + 0x2C);
    func_020a3818(sp3C, &data_ov108_0222cf98);
    func_020abd84(sp28, sp3C, 1);
    func_02016c68(sp28);
    func_ov108_02227778(sp20, arg0 + 0x2C);
    func_020abdb8(sp20, 0x10E);
    func_02016c68(sp20);
    func_ov108_022285d0(sp18, arg0 + 0x100);
    func_020a3818(sp30, &data_ov108_0222d1cc);
    func_ov108_02229970(arg0 + 0x2C, sp18, sp30, 0x159, 0xFF, 0x18);
    func_020b01b8(sp18);
    func_ov108_02229994(arg0 + 0x2C);
    func_ov108_02227778(sp10, arg0 + 0x2C);
    func_ov108_022276cc(sp8, arg0 + 0x2C);
    func_ov108_0222b644(arg0 + 0x31F4, sp10, sp8);
    func_02016c74(sp8);
    func_02016c68(sp10);
}
