/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a2b18();   /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6948();   /* extern */
M2C_UNK func_020a6984();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020aba10();                       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b4054();              /* extern */
M2C_UNK func_020b4650();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bc66c();              /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_020be280(); /* extern */
M2C_UNK func_ov000_02206390();                   /* extern */
M2C_UNK func_ov000_02206a18(); /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02216194;

void func_ov000_02206890(s32 arg0) {
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp28[5];
    s32 sp1C[3];
    s32 spC[4];
    s32 sp0[3];
    s32 temp_r4;

    temp_r4 = func_020aba10(&data_021ebfe3);
    func_020af454(arg0);
    func_020a3b24(0xF, 1);
    if (temp_r4 == 0) {
        func_ov000_02206390(arg0);
        return;
    }
    func_02002008(&sp1C[2], 6);
    func_02002008(sp28, -5);
    func_02002008(&sp28[1], 0);
    func_02001c34(sp78, &sp28[1], sp28, &sp1C[2]);
    func_020a6e68(sp9C, arg0 + 0x1C, sp78);
    func_020a6cf8(sp6C, arg0 + 0x1C);
    func_020be280(sp1C, &data_021ebfe9, sp6C);
    func_020a2b18(&sp1C[1], sp1C, 6);
    func_02001960(&sp9C[2], &sp1C[1]);
    func_020bd22c(&spC[2], &data_021ebfe9, 0x80, 0);
    func_020a68dc(arg0 + 0x68, &spC[2]);
    func_02016cf4(&spC[2]);
    func_020a6d30(arg0 + 0x68, sp9C, 0, 0);
    func_02001970(&spC[1], 0x199);
    func_020a6984(arg0 + 0x68, &spC[1]);
    func_020a719c(arg0 + 0x68, 1);
    func_020b4054(sp90, arg0 + 0x1C);
    func_020bc66c(sp90, -0x1E);
    func_02002010(&sp90[2], 5);
    func_020a6cf8(sp60, arg0 + 0x68);
    func_020b4054(sp48, arg0 + 0x1C);
    func_ov000_02206a18(sp54, sp48, 0xA);
    func_01ff91c0(sp84, sp60, sp54);
    func_02002008(spC, 2);
    func_020a2b24(&sp84[2], spC);
    func_02001970(&sp0[2], 0x199);
    func_020a6984(arg0 + 0x68, &sp0[2]);
    func_02001ff8(&sp28[2], sp90);
    func_02001ff8(sp3C, sp84);
    func_020a6948(arg0 + 0x68, sp3C, &sp28[2]);
    func_020b4650(&data_021ebfe1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216194));
    func_020b61e8(&data_021ebfe2, 0x14, sp0);
    func_02002a58(sp0);
}
