/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222e878;

void func_ov074_02228508(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_020bcdb4(spC, &data_021ebfe9, 6, 6, 0);
    func_020abc28(arg0 + 0x1C, spC);
    func_02016c68(spC);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_020abdb8(arg0 + 0x1C, arg2);
    func_020acb28(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020ac300(arg0 + 0x1C, 0);
    func_020a723c(arg0 + 0x1C, 1);
    func_020abf54(arg0 + 0x1C, 0x32);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020a71f4(arg0 + 0x1C, 1);
    func_020abffc(arg0 + 0x1C, 3, -1, 0);
    func_020ad208(arg0 + 0x1C, 0x64);
    func_020ad218(arg0 + 0x1C, 1);
    func_020a6b2c(sp4, arg0 + 0x1C);
    func_020a7e60(sp14, &data_021ec7a8, sp4, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp14);
    func_020aa800(sp14);
    func_020a6bcc(sp4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222e878));
}
