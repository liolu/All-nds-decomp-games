/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_ov105_02227aa8(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222bba0;
extern M2C_UNK data_ov105_0222c7f0;
extern M2C_UNK data_ov105_0222c978;
extern M2C_UNK data_ov105_0222cb28;
extern M2C_UNK data_ov105_0222cb38;
extern M2C_UNK data_ov105_0222cb58;
extern M2C_UNK data_ov105_0222cb68;
extern M2C_UNK data_ov105_0222cb80;
extern M2C_UNK data_ov105_0222cb88;
extern M2C_UNK data_ov105_0222cc08;

void func_ov105_022298d0(void *arg0) {
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov105_0222cc08));
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov105_0222c7f0));
    func_ov105_02227aa8(arg0 + 0x144C, sp44, sp3C);
    func_02002a58(sp3C);
    func_02002a58(sp44);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov105_0222cb88));
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov105_0222cb80));
    func_ov105_02227aa8(arg0 + 0x1558, sp34, sp2C);
    func_02002a58(sp2C);
    func_02002a58(sp34);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov105_0222cb68));
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov105_0222cb58));
    func_ov105_02227aa8(arg0 + 0x1664, sp24, sp1C);
    func_02002a58(sp1C);
    func_02002a58(sp24);
    if (M2C_FIELD(arg0, u8 *, 0x13DC) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222c978));
        func_020a3818(sp4C, &data_ov105_0222bba0);
        func_02001970(sp18, 0x1E000);
        func_020a7674(&data_021ec67c, sp4C, sp18, sp10);
        func_02002a58(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov105_0222cb38));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222cb28));
    func_ov105_02227aa8(arg0 + 0x1770, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
