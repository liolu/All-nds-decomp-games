/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a690c();                 /* extern */
M2C_UNK func_020a6984();           /* extern */
M2C_UNK func_020a69a8();                 /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cb4();           /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020accec();       /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b40f4();                          /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov013_022290d0;

void func_ov013_022269ec(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6, s32 arg7) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    func_02001c54(arg0 + 0x24);
    func_02016cbc(arg0 + 0x38, arg2);
    func_02016cbc(arg0 + 0x40, arg3);
    func_02016cbc(arg0 + 0x48, arg4);
    M2C_FIELD(arg0, u8 *, 0x70)  = (u8) arg6;
    M2C_FIELD(arg0, s32 *, 0x78) = arg7;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg5;
    func_020bceb8(sp58, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp58);
    func_02016c68(sp58);
    func_020abd84(arg0 + 0x1C, arg0 + 0x24, 1);
    func_020acb28(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020a723c(arg0 + 0x1C, 1);
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {

    } else {
        func_020bd22c(sp50, &data_021ebfe9, 0xBD, 0);
        func_020a68dc(arg0 + 0x30, sp50);
        func_02016cf4(sp50);
        func_020a719c(arg0 + 0x30, 0);
        func_020a69a8(arg0 + 0x30, 8);
        func_020a690c(arg0 + 0x30, 0x40);
        func_02002008(sp4C, 2);
        func_020a6984(arg0 + 0x30, sp4C);
        func_020a7004(arg0 + 0x30, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x30, 0);
        if (M2C_FIELD(arg0, s32 *, 0x6C) == 1) {
            func_02002008(sp40, func_020b40f4(arg0 + 0x1C));
            func_02002008(sp44, 0xA);
            func_02002008(sp48, 0);
            func_02001c34(sp78, sp48, sp44, sp40);
            func_020a6cb4(arg0 + 0x30, sp78);
        } else {
            func_02002008(sp34, func_020b40f4(arg0 + 0x1C) + 0xB4);
            func_02002008(sp38, -0xA);
            func_02002008(sp3C, 0);
            func_02001c34(sp6C, sp3C, sp38, sp34);
            func_020a6cb4(arg0 + 0x30, sp6C);
        }
        func_020a6b2c(sp2C, arg0 + 0x1C);
        func_02002008(sp20, 0);
        func_02002008(sp24, 0);
        func_02002008(sp28, 1);
        func_02001c34(sp60, sp28, sp24, sp20);
        func_020a6fc0(arg0 + 0x30, sp2C, sp60, 2);
        func_020a6bcc(sp2C);
        func_020accec(arg0 + 0x1C, 1, 0xF6, 0);
    }
    func_02002008(sp1C, 1);
    func_020a1694(arg0 + 0x5C, arg0 + 0x24, sp1C);
    func_02002008(sp18, 2);
    func_020a1694(arg0 + 0x64, arg0 + 0x24, sp18);
    M2C_FIELD(arg0, s8 *, 0x71)  = 0;
    M2C_FIELD(arg0, s8 *, 0x72)  = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = func_020b7774(3, 6);
    func_020af480(arg0, *(PAIR8 *) (&data_ov013_022290d0));
}
