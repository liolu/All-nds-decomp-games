/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020bd284(); /* extern */
s32 func_ov086_022250b4();                       /* extern */
u8 *func_ov086_02225854();                  /* extern */
M2C_UNK func_ov086_0222625c();     /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov086_02229a70;
extern M2C_UNK data_ov086_02229a7c;
extern M2C_UNK data_ov086_02229f70;
extern M2C_UNK data_ov086_02229f78;

void func_ov086_02226494(void *arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];

    if (func_ov086_022250b4(arg0 + 0x1C) == 0) {
        return;
    }
    func_ov086_0222625c(sp78, arg0 + 0x1C);
    func_020a7004(sp78, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_02016c68(sp78);
    func_ov086_0222625c(sp70, arg0 + 0x1C);
    func_020a719c(sp70, 1);
    func_02016c68(sp70);
    if (*func_ov086_02225854(arg0 + 0xDC, 0) == 1) {
        if (M2C_FIELD(arg0, u8 *, 0xCC) == 1) {
            func_020b43d0(&data_021ebfe8, 0x273, 0x3C, 0xD, 0, 0, 0x3F);
            func_02001970(sp6C, 0x2800);
            func_02001970(sp68, 0x4000);
            func_020bd284(sp60, &data_021ebfe9, 0, 1, sp6C, sp68, 0, 0);
            func_020a68dc(arg0 + 0xC4, sp60);
            func_02016cf4(sp60);
            func_020a3818(sp8C, &data_ov086_02229a70);
            func_020a6d30(arg0 + 0xC4, sp8C, 0, 0);
            func_020b40d4(arg0 + 0xC4, 0x5A);
        }
        func_ov086_0222625c(sp58, arg0 + 0x1C);
        func_020ac720(sp58, arg0 + 0xD0, 0x20D00000);
        func_02016c68(sp58);
        func_ov086_0222625c(sp50, arg0 + 0x1C);
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov086_02229f78));
        func_02002008(sp4C, 2);
        func_020a7674(sp50, arg0 + 0xD0, sp4C, sp44);
        func_02002a58(sp44);
        func_02016c68(sp50);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xCC) == 1) {
        func_020b43d0(&data_021ebfe8, 0x273, 0x3C, 0xD, 0, 0, 0x3F);
        func_02001970(sp40, 0x2800);
        func_02001970(sp3C, 0x4000);
        func_020bd284(sp34, &data_021ebfe9, 0, 1, sp40, sp3C, 0, 0);
        func_020a68dc(arg0 + 0xC4, sp34);
        func_02016cf4(sp34);
        func_020a3818(sp80, &data_ov086_02229a7c);
        func_020a6d30(arg0 + 0xC4, sp80, 0, 0);
        func_020b40d4(arg0 + 0xC4, -0x5A);
    }
    func_ov086_0222625c(sp2C, arg0 + 0x1C);
    func_020ac720(sp2C, arg0 + 0xD0, 0x20D00000);
    func_02016c68(sp2C);
    func_ov086_0222625c(sp24, arg0 + 0x1C);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov086_02229f70));
    func_02002008(sp20, 2);
    func_020a7674(sp24, arg0 + 0xD0, sp20, sp18);
    func_02002a58(sp18);
    func_02016c68(sp24);
}
