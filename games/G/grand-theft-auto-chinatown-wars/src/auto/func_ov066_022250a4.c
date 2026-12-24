/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a75d0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020be358(); /* extern */
s32 func_ov066_02223c50();                          /* extern */
s32 func_ov066_02224320();                       /* extern */
s32 func_ov066_0222441c();               /* extern */
M2C_UNK func_ov066_0222520c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov066_022277a0;
extern M2C_UNK data_ov066_022277a8;
extern M2C_UNK data_ov066_022277b0;
extern M2C_UNK data_ov066_022277b8;
extern M2C_UNK data_ov066_022277c0;
extern M2C_UNK data_ov066_022277c8;

void func_ov066_022250a4(void *arg0) {
    s32 sp3C[3];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov066_02224320(arg0 + 0x804) == 0) {
        return;
    }
    func_02002008(sp38, 5);
    func_020a6cf8(sp3C, arg0 + 0x820);
    if (func_020be358(&data_021ebfe9, sp3C, sp38, 0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov066_022277c8));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov066_022277c0));
    func_020a75d0(arg0 + 0x820, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov066_022277b8));
    func_020a77b0(arg0 + 0x820, sp28);
    func_02002a58(sp28);
    func_ov066_0222441c(arg0 + 0x30, 0);
    if (func_ov066_02223c50() != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov066_022277b0));
        func_020a75c0(func_ov066_0222441c(arg0 + 0x30, 0) + 0x1C, sp20);
        func_02002a58(sp20);
        func_ov066_0222520c(arg0);
    }
    func_ov066_0222441c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x800));
    if (func_ov066_02223c50() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov066_022277a8));
        func_020a77b0(func_ov066_0222441c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x800)) + 0x1C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov066_022277a0));
        func_020a75c0(func_ov066_0222441c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x800)) + 0x1C, sp10);
        func_02002a58(sp10);
    }
}
