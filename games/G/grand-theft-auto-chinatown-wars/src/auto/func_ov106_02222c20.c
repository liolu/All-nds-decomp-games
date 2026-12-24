/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7698();           /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov106_0222328c();               /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov106_02225e3c;
extern M2C_UNK data_ov106_022262a8;
extern M2C_UNK data_ov106_022262b0;
extern M2C_UNK data_ov106_02226350;
extern M2C_UNK data_ov106_02226490;
extern M2C_UNK data_ov106_022264d0;

void func_ov106_02222c20(void *arg0) {
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x3C) = 5;
    if (*((M2C_UNK *) ((s8 *) &data_ov106_02225e3c + (M2C_FIELD(arg0, s32 *, 0x50) * 4))) != 2) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov106_02226490));
        if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
            var_r1 = func_020b7774(0x2D, 0x87);
        } else {
            var_r1 = 0x3C;
        }
        func_020b61e8(&data_021ebfe2, var_r1, sp2C);
        func_02002a58(sp2C);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov106_022262a8));
        func_02002008(sp28, 0xA);
        func_020a7628(arg0 + 0x1C, arg0 + 0x24, sp28, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov106_02226350));
        func_020a7698(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        M2C_FIELD(arg0, u8 *, 0x64) = 0U;
        return;
    }
    func_020ac2f0(arg0 + 0x1C, 0x222);
    func_020b400c(sp10, arg0 + 0x24);
    func_020ac968(arg0 + 0x1C, sp10, 0x10D00000);
    func_020a2660(sp10);
    if (func_ov106_0222328c(arg0, 2) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov106_022262b0));
        func_020b61e8(&data_021ebfe2, 5, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_022264d0));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
