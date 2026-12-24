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
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7d78();           /* extern */
s32 func_020a7d90();                          /* extern */
M2C_UNK func_020a7da8();                      /* extern */
M2C_UNK func_020a7db4();                      /* extern */
s32 func_020a7df8();                          /* extern */
M2C_UNK func_020a7edc(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa5f0(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020aa91c();                 /* extern */
M2C_UNK func_020aa9e0();           /* extern */
M2C_UNK func_020aaa64();                 /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020adae0();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020afa3c();                 /* extern */
M2C_UNK func_020afb2c();           /* extern */
M2C_UNK func_020afba0();           /* extern */
M2C_UNK func_020afc48();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7bc4();              /* extern */
s32 func_020bfc3c();                       /* extern */
M2C_UNK func_020c13d4();              /* extern */
extern M2C_UNK data_02162478;
extern M2C_UNK data_021624b0;
extern M2C_UNK data_021624b8;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_020af83c(void *arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;

    func_020af454();
    func_020afa3c(arg0, 0);
    func_020adae0(&data_021ec67c, 0);
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020c13d4(&data_021ebfe9, 0);
    }
    func_020abcc4(sp40, &data_021ec67c);
    temp_r5 = func_020a74d8(sp40);
    func_02016c74(sp40);
    if (temp_r5 != 0) {
        func_020abcc4(sp38, &data_021ec67c);
        func_020b7bc4(sp38, 0);
        func_02016c74(sp38);
    }
    func_020a7d78(sp30, arg0 + 0x48);
    func_020a6b2c(sp28, &data_021ec67c);
    func_02001970(sp24, 0x1000);
    temp_r5_2 = func_020aa5f0(sp30, sp28, sp24);
    func_020a6bcc(sp28);
    func_020a17c8(sp30);
    if (temp_r5_2 != 0) {
        if ((func_020a7df8(arg0 + 0x48) == 2) || (func_020a7df8(arg0 + 0x48) == 1)) {
            func_020a7da8(arg0 + 0x48);
        }
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_021624b0));
        func_020b61e8(&data_021ebfe2, 0xA, sp1C);
        func_02002a58(sp1C);
    }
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
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 3) {
        func_020a6cf8(sp78, &data_021ec67c);
        func_020afb2c(sp6C, arg0);
        func_020a2998(sp84, sp78, sp6C);
        func_020a2990(sp18, sp84);
        if (func_020a2290(sp18, 5) != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_021624b8));
            func_020b61e8(&data_021ebfe2, 0xA, sp10);
            func_02002a58(sp10);
            return;
        }
        func_020afba0(sp60, arg0);
        func_020a7edc(sp54, &data_021ec7a8, sp60, 5, 1);
        func_020aa8d0(arg0 + 0x50, sp54);
        func_020aa800(sp54);
        func_020aaa64(arg0 + 0x50, func_020a7d90(arg0 + 0x48) - 0xB4);
        func_02002008(spC, 5);
        func_020aa9e0(arg0 + 0x50, spC);
        func_020aa91c(arg0 + 0x50, 0);
        func_020aa758(sp48, arg0 + 0x50);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp48, 9, 2, sp8, 0);
        func_020aa800(sp48);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_02162478));
}
