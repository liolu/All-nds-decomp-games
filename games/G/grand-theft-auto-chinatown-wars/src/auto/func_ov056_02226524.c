/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b044;
extern M2C_UNK data_ov056_0222ba18;

void func_ov056_02226524(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020a6b2c(sp20, arg0 + 0x4C);
    func_020a7e60(sp58, &data_021ec7a8, sp20, 4, 1);
    func_020aa8d0(arg0 + 0x34, sp58);
    func_020aa800(sp58);
    func_020a6bcc(sp20);
    func_020aa758(sp4C, arg0 + 0x34);
    func_02002008(sp1C, 1);
    func_020a7f1c(&data_021ec7a8, sp4C, 5, 2, sp1C, 0);
    func_020aa800(sp4C);
    func_020a6b2c(sp14, arg0 + 0x54);
    func_020a7e60(sp40, &data_021ec7a8, sp14, 4, 1);
    func_020aa8d0(arg0 + 0x40, sp40);
    func_020aa800(sp40);
    func_020a6bcc(sp14);
    func_020aa758(sp34, arg0 + 0x40);
    func_02002008(sp1C, 1);
    func_020a7f1c(&data_021ec7a8, sp34, 5, 2, sp1C, 0);
    func_020aa800(sp34);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp28, &data_ov056_0222b044);
    func_020b7f50(arg0 + 0x74, sp28, 0, 1, 0x21, sp10, spC);
    func_020b7d30(arg0 + 0x74, 0x78);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222ba18));
}
