/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2a28();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020ace08();           /* extern */
M2C_UNK func_020ace18();           /* extern */
s32 func_ov042_02223c14();                          /* extern */
M2C_UNK func_ov042_02223dbc();                /* extern */
M2C_UNK func_ov042_022242f4();         /* extern */
M2C_UNK func_ov042_02224300();         /* extern */
M2C_UNK func_ov042_0222430c(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov042_02225a98;
extern M2C_UNK data_ov042_02225d20;
extern M2C_UNK data_ov042_02225d28;
extern M2C_UNK data_ov042_02225d30;
extern M2C_UNK data_ov042_02225d38;

void func_ov042_022241b0(void *arg0) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_ov042_022242f4(arg0 + 0x1D8, 0, 0x4C6);
    func_ov042_02224300(arg0 + 0x1D8, 0, 0x4C4);
    func_ov042_02224300(arg0 + 0x1D8, 2, 0x4C5);
    func_020abc14(sp34, arg0 + 0x790);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov042_02225d38));
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov042_02225d30));
    func_020a2a28(sp1C);
    func_020a3818(sp3C, &data_ov042_02225a98);
    func_ov042_0222430c(arg0 + 0x1D8, sp34, sp3C, sp2C, sp24, sp1C, -1);
    func_02016c74(sp1C);
    func_02002a58(sp24);
    func_02002a58(sp2C);
    func_02016c68(sp34);
    M2C_FIELD(arg0, s32 *, 0x79C) = 0x4E4;
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0x4EC;
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0x4EF;
    M2C_FIELD(arg0, s32 *, 0x7A8) = (s32) (func_ov042_02223c14() + 0xD2);
    func_ov042_02223dbc(arg0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov042_02225d28));
    func_020ace18(arg0 + 0x790, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov042_02225d20));
    func_020ace08(arg0 + 0x790, spC);
    func_02002a58(spC);
}
