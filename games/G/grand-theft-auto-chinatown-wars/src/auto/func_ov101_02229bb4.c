/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe58(); /* extern */
s32 func_020ac164();                  /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_ov101_02229c8c();             /* extern */
s32 func_ov101_02229d1c();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov101_0222b6a8;
extern M2C_UNK data_ov101_0222b72c;
extern M2C_UNK data_ov101_0222bf50;

void func_ov101_02229bb4(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov101_02229c8c(&data_ov000_02217e78);
    if (func_ov101_02229d1c(arg0) == 0) {
        func_020b7848(sp1C, arg0 + 0x1F4);
        func_020abe58(&data_021ec67c, sp1C, 0, 0);
        func_02016c74(sp1C);
    }
    func_020a3818(sp30, &data_ov101_0222b6a8);
    func_020abd84(&data_021ec67c, sp30, 1);
    func_020abdb8(&data_021ec67c, 0xAA);
    if ((func_020a74d8(arg0 + 0x458) == 0) && (func_020ac164(&data_021ec67c, 4) < 0x64)) {
        func_020a3818(sp24, &data_ov101_0222b72c);
        func_020bd448(sp14, &data_021ebfe9, 0xA, sp24, 0x64, -1, 0);
        func_020ad684(arg0 + 0x458, sp14);
        func_020a4e24(sp14);
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov101_0222bf50));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
