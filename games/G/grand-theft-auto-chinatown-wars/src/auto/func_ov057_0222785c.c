/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov057_02225404();                   /* extern */
M2C_UNK func_ov057_02225414();                   /* extern */
M2C_UNK func_ov057_02225730();                   /* extern */
M2C_UNK func_ov057_02227954();                   /* extern */
M2C_UNK func_ov057_02227990();     /* extern */
s32 func_ov057_0222799c();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a540;
extern M2C_UNK data_ov057_0222a548;
extern M2C_UNK data_ov057_0222a550;
extern M2C_UNK data_ov057_0222a558;

void func_ov057_0222785c(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov057_02225730(arg0 + 0x1078);
    func_ov057_02225414(arg0 + 0xEC4);
    func_ov057_02227954(arg0 + 0xEC4);
    func_ov057_02225404(arg0 + 0xEC4);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov057_0222a558));
    func_ov057_02227990(arg0 + 0xEC4, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a550));
    func_020adcd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
    M2C_FIELD(arg0, s32 *, 0xE94) = (s32) (M2C_FIELD(arg0, s32 *, 0xFD0) - func_ov057_0222799c());
    if (M2C_FIELD(arg0, u8 *, 0x12C4) != 0) {
        M2C_FIELD(arg0, s32 *, 0xE94) = 0x960;
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0xE94) < 0x384) {
        M2C_FIELD(arg0, s32 *, 0xE94) = 0x384;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a548));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0xE94), sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a540));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0xE94) - 0x258, sp0);
    func_02002a58(sp0);
}
