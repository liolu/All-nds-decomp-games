/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();              /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov108_02227690();                   /* extern */
M2C_UNK func_ov108_022276ac();                   /* extern */
M2C_UNK func_ov108_022276cc();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov108_0222cfa4;
extern M2C_UNK data_ov108_0222da50;

void func_ov108_022275f4(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_ov108_02227690(arg0 + 0x2C);
    func_ov108_022276ac(arg0 + 0x2C);
    func_ov108_022276cc(sp24, arg0 + 0x2C);
    func_020b7d30(sp24, 0x78);
    func_02016c74(sp24);
    func_ov108_022276cc(sp1C, arg0 + 0x2C);
    func_02002008(sp14, 1);
    func_02002008(sp18, 0x28);
    func_020a3818(sp2C, &data_ov108_0222cfa4);
    func_020b7f50(sp1C, sp2C, 0, 0, 0x20000021, sp18, sp14);
    func_02016c74(sp1C);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov108_0222da50));
    func_020b61e8(&data_021ebfe2, 0x3C, spC);
    func_02002a58(spC);
}
