/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b01d8();                         /* extern */
M2C_UNK func_ov056_022273f0();     /* extern */
M2C_UNK func_ov056_02229000(); /* extern */
M2C_UNK func_ov056_02229078();           /* extern */
M2C_UNK func_ov056_02229080();           /* extern */
M2C_UNK func_ov056_02229088();           /* extern */
M2C_UNK func_ov056_022290bc();           /* extern */
M2C_UNK func_ov056_022290f0();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b0d4;
extern M2C_UNK data_ov056_0222b9e8;

void func_ov056_02228f50(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_020b01d8(arg0 + 0x110);
    M2C_FIELD(arg0, s8 *, 0x10C) = 0;
    func_ov056_022273f0(sp18, arg0 + 0x110);
    func_ov056_02229000(arg0 + 0x1C, sp18, 8, 2, 0, 0x5A, 0);
    func_020b01b8(sp18);
    func_ov056_02229078(arg0 + 0x38, 1);
    func_ov056_02229080(arg0 + 0x38, 0);
    func_ov056_02229088(arg0 + 0x38, 0x1E);
    func_ov056_022290bc(arg0 + 0x38, 0x28);
    func_ov056_022290f0(arg0 + 0x38, 8);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov056_0222b9e8));
    func_02002008(sp14, 0x32);
    func_020a3818(sp20, &data_ov056_0222b0d4);
    func_020a7674(&data_021ec67c, sp20, sp14, spC);
    func_02002a58(spC);
}
