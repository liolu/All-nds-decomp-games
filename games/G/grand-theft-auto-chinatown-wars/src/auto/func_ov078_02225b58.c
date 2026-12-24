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
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_02016c9c();               /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                          /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a7f1c(); /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020ac300();                 /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ad15c();               /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov078_02225d7c();              /* extern */
M2C_UNK func_ov078_02225d84();           /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_022310e8;
extern M2C_UNK data_ov078_02231288;
extern M2C_UNK data_ov078_02231578;
extern M2C_UNK data_ov078_02231650;

void func_ov078_02225b58(void *arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r5;

    func_020bceb8(sp50, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x2C, sp50);
    func_02016c68(sp50);
    func_020abd84(arg0 + 0x2C, arg0 + 0x1C, 1);
    func_020a6b2c(sp48, &data_021ec67c);
    func_020a7514(arg0 + 0x2C, sp48);
    func_020a6bcc(sp48);
    func_020ac40c(arg0 + 0x2C, 0);
    func_020a719c(arg0 + 0x2C, 0);
    func_020abf54(arg0 + 0x2C, 0xC8);
    func_020a75ac(arg0 + 0x2C, 1);
    func_020ad15c(arg0 + 0x2C, 0, 0xB);
    func_020abcc4(sp40, &data_021ec67c);
    temp_r5 = func_020a74d8(sp40);
    func_02016c74(sp40);
    if (temp_r5 != 0) {
        func_ov078_02225d84(arg0, 1);
    } else {
        func_ov078_02225d84(arg0, 0);
    }
    if (func_020b7774(0, 0x64) <= 0xA) {
        func_020ac300(arg0 + 0x2C, 1);
    }
    if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0)) {
        func_020a6b2c(sp38, arg0 + 0x2C);
        func_020a7e60(sp70, &data_021ec7a8, sp38, 4, 1);
        func_020aa8d0(arg0 + 0x34, sp70);
        func_020aa800(sp70);
        func_020a6bcc(sp38);
        func_020aa758(sp64, arg0 + 0x34);
        func_02001970(sp34, 0x800);
        func_020a7f1c(&data_021ec7a8, sp64, 5, 2, sp34, 0);
        func_020aa800(sp64);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r0 != 0) {
        func_ov078_02225d7c(temp_r0, 1);
    }
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02002008(sp30, 0);
    func_02001c34(sp58, sp30, sp2C, sp28);
    if (func_02016c9c(arg0 + 0x44, sp58) != 0) {
        func_020ac720(arg0 + 0x2C, arg0 + 0x44, 0x03000000);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov078_02231578));
        func_02001970(sp24, 0xA000);
        func_020a7628(arg0 + 0x2C, &data_021ec67c, sp24, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_02231288));
        func_02001970(sp18, 0x1800);
        func_020a7674(arg0 + 0x2C, arg0 + 0x44, sp18, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022310e8));
        func_020a75c0(arg0 + 0x2C, sp8);
        func_02002a58(sp8);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231650));
}
