/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020a7edc(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020aa91c();                    /* extern */
M2C_UNK func_020aa9c0();              /* extern */
M2C_UNK func_020aaa64();                    /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02216cec;

void func_ov000_02203820(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    if (func_020aa570(arg0 + 0x44) == 0) {
        func_02002008(sp18, 0);
        func_02002008(sp1C, -1);
        func_02002008(sp20, -3);
        func_02001c34(sp48, sp20, sp1C, sp18);
        func_020a6e68(sp54, arg0 + 0x30, sp48);
        func_020a7edc(sp3C, &data_021ec7a8, sp54, 5, 1);
        func_020aa8d0(arg0 + 0x44, sp3C);
        func_020aa800(sp3C);
        func_020aa91c(arg0 + 0x44, 2);
    } else {
        func_02002008(spC, 0);
        func_02002008(sp10, -1);
        func_02002008(sp14, -3);
        func_02001c34(sp24, sp14, sp10, spC);
        func_020a6e68(sp30, arg0 + 0x30, sp24);
        func_020aa9c0(arg0 + 0x44, sp30);
    }
    func_020aaa64(arg0 + 0x44, func_020b40f4(arg0 + 0x30) - 0x5A);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov000_02216cec));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_02002a58(sp4);
}
