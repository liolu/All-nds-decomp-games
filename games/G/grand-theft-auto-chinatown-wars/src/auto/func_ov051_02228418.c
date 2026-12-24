/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov051_02222260(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222d570;
extern M2C_UNK data_ov051_0222d6e4;
extern M2C_UNK data_ov051_0222d6fc;
extern M2C_UNK data_ov051_0222d708;
extern M2C_UNK data_ov051_0222e030;

void func_ov051_02228418(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_020bceb8(spC, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x40, spC);
    func_02016c68(spC);
    func_020a3818(sp44, &data_ov051_0222d570);
    func_020abd84(arg0 + 0x40, sp44, 1);
    func_020abdb8(arg0 + 0x40, 0);
    func_020a723c(arg0 + 0x40, 1);
    func_020abf54(arg0 + 0x40, 0xB4);
    func_020ac40c(arg0 + 0x40, 0);
    func_020abffc(arg0 + 0x40, 5, -1, 0);
    func_020ac2f0(arg0 + 0x40, 0x1555);
    func_020ad208(arg0 + 0x40, 0xF);
    func_020ad218(arg0 + 0x40, 2);
    func_020abf64(arg0 + 0x40, 1);
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    M2C_FIELD(arg0, s8 *, 0x25)  = 0;
    M2C_FIELD(arg0, s8 *, 0x26)  = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x3C;
    func_020a3818(sp2C, &data_ov051_0222d708);
    func_020a3818(sp38, &data_ov051_0222d6fc);
    func_ov051_02222260(arg0 + 0x1C, sp38, sp2C);
    func_020a6b2c(sp4, arg0 + 0x40);
    func_020a7e60(sp20, &data_021ec7a8, sp4, 4, 1);
    func_020aa8d0(arg0 + 0x34, sp20);
    func_020aa800(sp20);
    func_020a6bcc(sp4);
    func_020a3818(sp14, &data_ov051_0222d6e4);
    func_020ac720(arg0 + 0x40, sp14, 0x100000);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e030));
}
