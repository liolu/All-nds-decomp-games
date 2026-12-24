/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a7d60();           /* extern */
s32 func_020a7d90();                          /* extern */
M2C_UNK func_020a7db4();                      /* extern */
s32 func_020a7df8();                             /* extern */
M2C_UNK func_020a7edc(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020aa91c();                 /* extern */
M2C_UNK func_020aa9e0();           /* extern */
M2C_UNK func_020aaa64();                 /* extern */
M2C_UNK func_020afb2c();           /* extern */
M2C_UNK func_020afba0();           /* extern */
M2C_UNK func_020afc48();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02162050;
extern M2C_UNK data_021621f8;
extern M2C_UNK data_02162438;
extern M2C_UNK data_021624c0;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020afc74(void *arg0) {
    s32 spC8[3];
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r0;

    if (func_020a7df8(arg0 + 0x48) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        func_020afc48(arg0, 0);
        func_020a7db4(arg0 + 0x48);
        M2C_FIELD(arg0, s8 *, 0x71) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0x7F) {
        func_020a6cf8(spBC, &data_021ec67c);
        func_020afba0(spB0, arg0);
        func_020a2998(spC8, spBC, spB0);
        func_020a2990(sp40, spC8);
        if (func_020a2290(sp40, 3) != 0) {
            func_01fff558(sp38, arg0, *(PAIR8 *) (&data_021624c0));
            func_020b61e8(&data_021ebfe2, 0xA, sp38);
            func_02002a58(sp38);
            return;
        }
        func_020afba0(spA4, arg0);
        func_020a7edc(sp98, &data_021ec7a8, spA4, 5, 1);
        func_020aa8d0(arg0 + 0x50, sp98);
        func_020aa800(sp98);
        func_020aaa64(arg0 + 0x50, func_020a7d90(arg0 + 0x48));
        func_020aa758(sp8C, arg0 + 0x50);
        func_02002008(sp34, 1);
        func_020a7f1c(&data_021ec7a8, sp8C, 0xB, 2, sp34, 0);
        func_020aa800(sp8C);
        func_02002008(sp30, 5);
        func_020aa9e0(arg0 + 0x50, sp30);
        func_020aa91c(arg0 + 0x50, 0);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_02162050));
        func_020a7770(&data_021ec67c, arg0 + 0x50, sp28);
        func_02002a58(sp28);
        return;
    }
    func_020a6cf8(sp74, &data_021ec67c);
    func_020afb2c(sp68, arg0);
    func_020a2998(sp80, sp74, sp68);
    func_020a2990(sp24, sp80);
    if (func_020a2290(sp24, 5) != 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_02162438));
        func_020b61e8(&data_021ebfe2, 0xA, sp1C);
        func_02002a58(sp1C);
        return;
    }
    func_020afba0(sp5C, arg0);
    func_020a7edc(sp50, &data_021ec7a8, sp5C, 5, 1);
    func_020aa8d0(arg0 + 0x50, sp50);
    func_020aa800(sp50);
    func_020aaa64(arg0 + 0x50, func_020a7d90(arg0 + 0x48) - 0xB4);
    func_020aa758(sp44, arg0 + 0x50);
    func_02002008(sp34, 1);
    func_020a7f1c(&data_021ec7a8, sp44, 0xB, 2, sp34, 0);
    func_020aa800(sp44);
    func_02002008(sp18, 5);
    func_020aa9e0(arg0 + 0x50, sp18);
    func_020aa91c(arg0 + 0x50, 0);
    func_020a7d60(sp10, arg0 + 0x48);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_021621f8));
    func_020a7770(&data_021ec67c, sp10, sp8);
    func_02002a58(sp8);
    func_020a17c8(sp10);
}
