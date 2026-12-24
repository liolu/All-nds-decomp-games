/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a785c();           /* extern */
M2C_UNK func_020a78c0(); /* extern */
M2C_UNK func_020a794c();                   /* extern */
M2C_UNK func_020ac720();      /* extern */
s32 func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov057_0222a020;
extern M2C_UNK data_ov057_0222a8b8;
extern M2C_UNK data_ov057_0222a8c0;

void func_ov057_02224104(void *arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];

    if ((func_020a74d8(arg0 + 0x38) == 0) || (func_020a6f30(arg0 + 0x38) == 0)) {
        return;
    }
    func_020a3818(sp78, &data_ov057_0222a020);
    M2C_FIELD(arg0, s32 *, 0x40) = func_020b439c(&data_021ebfe8, 0xF1, 0x64, 0x1388, sp78, 0, 1);
    func_020a7004(arg0 + 0x38, 1, 1, 1, 1, 1, 1, 1, 0, 0);
    func_020a6cf8(sp6C, arg0 + 0x38);
    func_020a78c0(sp40, &data_021ebfe7, sp6C, 1);
    func_020a785c(arg0 + 0x4C, sp40);
    func_020a794c(sp40);
    func_020a6b2c(sp38, arg0 + 0x38);
    func_02002008(sp2C, 0);
    func_02002008(sp30, 0);
    func_02002008(sp34, 0);
    func_02001c34(sp60, sp34, sp30, sp2C);
    func_020a6fc0(arg0 + 0x4C, sp38, sp60, 1);
    func_020a6bcc(sp38);
    func_020a3818(sp54, &data_ov057_0222a020);
    func_020ac720(arg0 + 0x38, sp54, 0x100000);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov057_0222a8c0));
    func_020a3818(sp48, &data_ov057_0222a020);
    func_02001970(sp28, 0x1000);
    func_020a7674(arg0 + 0x38, sp48, sp28, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov057_0222a8b8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp18);
    func_02002a58(sp18);
}
