/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov014_0222567c();        /* extern */
M2C_UNK func_ov014_02225a98(); /* extern */
M2C_UNK func_ov014_02225d08();        /* extern */
M2C_UNK func_ov014_02225d18(); /* extern */
M2C_UNK func_ov014_02225d60(); /* extern */
M2C_UNK func_ov014_02225e08(); /* extern */
extern M2C_UNK data_ov014_02226e90;
extern M2C_UNK data_ov014_02226f6c;
extern M2C_UNK data_ov014_022270a4;
extern M2C_UNK data_ov014_0222714c;
extern M2C_UNK data_ov014_022277b0;
extern M2C_UNK data_ov014_02227908;
extern M2C_UNK data_ov014_02227910;
extern M2C_UNK data_ov014_02227b88;
extern M2C_UNK data_ov014_0222802c;

void func_ov014_02225994(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];

    func_ov014_02225a98(&data_ov014_0222802c, 4, 0, 4);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov014_02227910));
    func_ov014_02225d08(arg0 + 0xFAC, sp30);
    func_02002a58(sp30);
    func_ov014_02225d18(arg0 + 0xFAC, &data_ov014_02226e90, 8, 0);
    func_ov014_02225d18(arg0 + 0xFAC, &data_ov014_022270a4, 0xE, 0);
    func_ov014_02225d18(arg0 + 0xFAC, &data_ov014_02226f6c, 0xD, 0);
    func_ov014_02225d18(arg0 + 0xFAC, &data_ov014_0222714c, 0x12, 0);
    func_ov014_0222567c(sp28, arg0 + 0x1C);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov014_02227908));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov014_02227b88));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov014_022277b0));
    func_02001970(sp8, 0x800);
    func_ov014_02225e08(spC, sp8, 2);
    func_ov014_02225d60(arg0 + 0xFAC, sp28, sp20, sp18, sp10, spC);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_02002a58(sp20);
    func_020b01b8(sp28);
}
