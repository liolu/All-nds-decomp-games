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
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020b400c();              /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b826c(); /* extern */
M2C_UNK func_020b8bb8();           /* extern */
M2C_UNK func_ov101_02223ce8(); /* extern */
s32 func_ov101_022256e0();               /* extern */
extern M2C_UNK data_ov101_0222b858;
extern M2C_UNK data_ov101_0222b864;
extern M2C_UNK data_ov101_0222b870;
extern M2C_UNK data_ov101_0222b87c;
extern M2C_UNK data_ov101_0222c2f0;
extern M2C_UNK data_ov101_0222c2f8;
extern M2C_UNK data_ov101_0222c300;
extern M2C_UNK data_ov101_0222c308;
extern M2C_UNK data_ov101_0222c310;

void func_ov101_02225a78(void *arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020b400c(sp4C, arg0 + 0x44);
    func_02002008(sp38, 1);
    func_02002008(sp3C, 0x28);
    func_02001970(sp48, func_020b7774(-5, -3) << 0xC);
    func_02001970(sp44, 0);
    func_02001970(sp40, 0);
    func_02001c34(sp84, sp48, sp44, sp40);
    func_020b826c(arg0 + 0x1C, sp4C, sp84, 1, 0, 0, sp3C, sp38);
    func_020a2660(sp4C);
    func_ov101_022256e0(arg0 + 0x34, 1);
    if (func_020a74d8() != 0) {
        func_ov101_022256e0(arg0 + 0x34, 1);
        if (func_020a6f30() != 0) {
            func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov101_0222c310));
            func_020a75c0(func_ov101_022256e0(arg0 + 0x34, 1), sp30);
            func_02002a58(sp30);
        }
    }
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov101_0222c308));
        func_020b8bb8(arg0 + 0x1C, sp28);
        func_02002a58(sp28);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x30) < 5) {
            func_020a3818(sp6C, &data_ov101_0222b864);
            func_020a3818(sp78, &data_ov101_0222b858);
            func_ov101_02223ce8(arg0 + 0x5C, sp78, sp6C);
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov101_0222c300));
            func_020a7770(arg0 + 0x1C, arg0 + 0x5C, sp20);
            func_02002a58(sp20);
        } else {
            func_020a3818(sp54, &data_ov101_0222b87c);
            func_020a3818(sp60, &data_ov101_0222b870);
            func_ov101_02223ce8(arg0 + 0x5C, sp60, sp54);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov101_0222c2f8));
            func_020a7770(arg0 + 0x1C, arg0 + 0x5C, sp18);
            func_02002a58(sp18);
        }
    }
    func_ov101_022256e0(arg0 + 0x34, 0);
    if (func_020a74d8() != 0) {
        func_ov101_022256e0(arg0 + 0x34, 0);
        if (func_020a6f30() != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c2f0));
            func_020ace18(func_ov101_022256e0(arg0 + 0x34, 0), sp10);
            func_02002a58(sp10);
        }
    }
}
