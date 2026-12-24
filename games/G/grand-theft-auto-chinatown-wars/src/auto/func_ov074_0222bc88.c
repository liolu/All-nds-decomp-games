/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020ad4ec();                    /* extern */
M2C_UNK func_020ad4fc();                    /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_ov074_0222bddc();             /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov074_0222e184;
extern M2C_UNK data_ov074_0222e190;
extern M2C_UNK data_ov074_0222e8f0;

void func_ov074_0222bc88(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];

    func_020bcdb4(sp20, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x1C, sp20);
    func_02016c68(sp20);
    func_020a3818(sp4C, &data_ov074_0222e184);
    func_020abd84(arg0 + 0x1C, sp4C, 1);
    func_020a3818(sp40, &data_ov074_0222e190);
    func_020a7564(arg0 + 0x1C, sp40);
    func_020acb28(arg0 + 0x1C, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020abffc(arg0 + 0x1C, 7, -1, 0);
    func_020ac2f0(arg0 + 0x1C, 0x71C);
    func_020ad208(arg0 + 0x1C, 0x19);
    func_020ad218(arg0 + 0x1C, 1);
    func_020a723c(arg0 + 0x1C, 1);
    func_020aced0(arg0 + 0x1C);
    func_020ad4ec(arg0 + 0x1C, 0);
    func_020ad4fc(arg0 + 0x1C, 0);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020a6b2c(sp18, arg0 + 0x1C);
    func_020a7e60(sp34, &data_021ec7a8, sp18, 4, 1);
    func_020aa8d0(arg0 + 0x24, sp34);
    func_020aa800(sp34);
    func_020a6bcc(sp18);
    func_020aa758(sp28, arg0 + 0x24);
    func_ov074_0222bddc(sp28);
    func_020aa800(sp28);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x50)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222e8f0));
}
