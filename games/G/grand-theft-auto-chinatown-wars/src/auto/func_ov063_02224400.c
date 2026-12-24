/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();                 /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a7514();           /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abf64();                 /* extern */
M2C_UNK func_020abf90();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac084();                      /* extern */
M2C_UNK func_020ac094();                 /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov063_022245cc(); /* extern */
M2C_UNK func_ov063_022246b0();        /* extern */
M2C_UNK func_ov063_0222c574();             /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222f098;
extern M2C_UNK data_ov063_0222f0a0;

void func_ov063_02224400(void *arg0) {
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r0;

    func_02001ff8(sp58, arg0 + 0x3C);
    if (func_ov063_022245cc(arg0 + 0x1C, 0x12, sp58, M2C_FIELD(arg0, s32 *, 0x48)) == 0) {
        func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov063_0222f0a0));
        func_020b61e8(&data_021ebfe2, 5, sp48);
        func_02002a58(sp48);
        return;
    }
    func_ov063_0222c574(sp50);
    func_020ac084(arg0 + 0x1C);
    func_020aced0(arg0 + 0x1C);
    func_020a6b2c(sp40, sp50);
    func_020a7514(arg0 + 0x1C, sp40);
    func_020a6bcc(sp40);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020ad208(arg0 + 0x1C, func_020b7774(0x50, 0x64));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020abffc(arg0 + 0x1C, 0x11, -1, 0);
            func_020ac094(arg0 + 0x1C, 6);
            func_020ac2f0(arg0 + 0x1C, 0x2000);
            func_020b400c(sp38, sp50);
            func_020ac968(arg0 + 0x1C, sp38, 0x20D00000);
            func_020a2660(sp38);
            func_020a7004(arg0 + 0x1C, 0, 0, 1, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            func_020abffc(arg0 + 0x1C, 8, -1, 0);
            if (func_020b7774(0, 4) < 2) {
                func_020abc14(sp30, arg0 + 0x1C);
                func_ov063_022246b0(sp30, 8);
                func_02016c68(sp30);
            }
            func_020b400c(sp28, sp50);
            func_020ac968(arg0 + 0x1C, sp28, 0x20D00000);
            func_020a2660(sp28);
            break;
        default:
            func_020abffc(arg0 + 0x1C, 8, -1, 0);
            func_020abf64(arg0 + 0x1C, 1);
            func_020abf90(arg0 + 0x1C, 0);
            func_020b400c(sp20, sp50);
            func_020ac968(arg0 + 0x1C, sp20, 0x20D00000);
            func_020a2660(sp20);
            if (func_020b7774(0, 4) < 2) {
                func_020abc14(sp18, arg0 + 0x1C);
                func_ov063_022246b0(sp18, 8);
                func_02016c68(sp18);
            }
            break;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f098));
    func_020a2660(sp50);
}
