/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov061_0222115c();                   /* extern */
M2C_UNK func_ov061_022216cc();                /* extern */
M2C_UNK func_ov061_022222e0();                /* extern */
M2C_UNK func_ov061_0222249c(); /* extern */
M2C_UNK func_ov061_022226d4(); /* extern */
M2C_UNK func_ov061_0222271c();      /* extern */
M2C_UNK func_ov061_022227b0();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov061_022235a0;
extern M2C_UNK data_ov061_022235a8;

void func_ov061_022221c8(void *arg0) {
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020ad9fc(&data_021ec67c, 0x41);
    func_ov061_0222115c(arg0 + 0x190);
    func_ov061_022222e0(arg0);
    func_ov061_022216cc(arg0);
    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_02001970(sp24, 0x5000);
    func_02001970(sp20, 0x6000);
    func_ov061_0222249c(arg0 + 0x1AC, sp24, sp20);
    func_020a2a3c(sp14, 0, 0);
    func_02001970(sp1C, 0x5000);
    func_ov061_022226d4(arg0 + 0x1AC, 0x4CD, sp1C, sp14);
    func_02002a58(sp14);
    func_020a2a3c(sp14, 0, 0);
    func_02001970(sp10, 0x5800);
    func_ov061_022226d4(arg0 + 0x1AC, 0x4CE, sp10, sp14);
    func_02002a58(sp14);
    func_ov061_0222271c(arg0 + 0x1AC, 0x4C2, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov061_022235a8));
    func_ov061_022227b0(arg0 + 0x1AC, sp8);
    func_02002a58(sp8);
    M2C_FIELD(arg0, s32 *, 0x238) = -1;
    M2C_FIELD(arg0, s8 *, 0xF9)   = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov061_022235a0));
}
