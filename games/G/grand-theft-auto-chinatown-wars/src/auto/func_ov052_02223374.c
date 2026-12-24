/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a4e98(); /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b9c90();                    /* extern */
s32 func_ov052_02222640();               /* extern */
M2C_UNK func_ov052_022234f0();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov052_02224e6c;
extern M2C_UNK data_ov052_02225688;
extern M2C_UNK data_ov052_02225690;
extern M2C_UNK data_ov052_02225698;
extern M2C_UNK data_ov052_022256a0;
extern M2C_UNK data_ov052_022256a8;
extern M2C_UNK data_ov052_022256b0;
extern M2C_UNK data_ov052_022256b8;

void func_ov052_02223374(void *arg0) {
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a4e98(&data_ov000_02217fe0, 0x135, 1, 0xF0, 1);
    func_020b9c90(arg0 + 0x370, 1);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov052_022256b8));
    func_020b61e8(&data_021ebfe2, 0xD2, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov052_022256b0));
    func_020a75c0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)) + 0x1C, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov052_022256a8));
    func_020a77b0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)) + 0x1C, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov052_022256a0));
    func_ov052_022234f0(func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344)), sp20);
    func_02002a58(sp20);
    func_020a3818(sp40, (M2C_UNK *) ((s8 *) &data_ov052_02224e6c + (0xC * M2C_FIELD(arg0, s32 *, 0x344))));
    func_02001970(sp1C, 0x8000);
    func_020a1694(arg0 + 0x320, sp40, sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov052_02225698));
    func_020a7790(&data_021ec67c, arg0 + 0x320, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov052_02225690));
    func_020ace08(&data_021ec67c, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov052_02225688));
    func_020aadbc(func_020aac74(0), 0x21, sp4);
    func_02002a58(sp4);
}
