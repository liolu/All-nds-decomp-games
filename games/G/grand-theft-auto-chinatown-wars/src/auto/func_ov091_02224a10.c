/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();                    /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02227760;

void func_ov091_02224a10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_02001c54(arg0 + 0x34, arg2);
    func_02016cf0(arg0, arg1);
    func_020bceb8(spC, &data_021ebfe9, 0xF, 0);
    func_020abc28(arg0 + 0x2C, spC);
    func_02016c68(spC);
    func_020abd84(arg0 + 0x2C, arg2, 1);
    func_020abffc(arg0 + 0x2C, arg3, -1, 0);
    if (func_020b7774(0, 4) < 3) {
        func_020ac300(arg0 + 0x2C, 0);
    }
    func_020ac2f0(arg0 + 0x2C, 0x1555);
    func_020ad208(arg0 + 0x2C, 0x32);
    func_020ad218(arg0 + 0x2C, 0x1E);
    func_020abf54(arg0 + 0x2C, 0x50);
    func_020abf64(arg0 + 0x2C, 1);
    func_020a719c(arg0 + 0x2C, 0);
    func_020ace88(arg0 + 0x2C, 0xD);
    func_020ace88(arg0 + 0x2C, 0xE);
    func_020ac40c(arg0 + 0x2C, 0);
    func_020a75ac(arg0 + 0x2C, 0);
    func_020a6f74(arg0 + 0x2C, 1);
    func_020a6b2c(sp4, arg0 + 0x2C);
    func_020a7e60(sp14, &data_021ec7a8, sp4, 4, 1);
    func_020aa8d0(arg0 + 0x20, sp14);
    func_020aa800(sp14);
    func_020a6bcc(sp4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227760));
}
