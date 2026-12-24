/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a829c();                   /* extern */
M2C_UNK func_020ac968();   /* extern */
M2C_UNK func_020aca90();   /* extern */
M2C_UNK func_020aced0();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b7b9c();                 /* extern */
s32 func_ov090_02221560();                    /* extern */
M2C_UNK func_ov090_02221c9c();     /* extern */
M2C_UNK func_ov090_02221cbc(); /* extern */
M2C_UNK func_ov090_02221f24(); /* extern */
M2C_UNK func_ov090_02222690();        /* extern */
M2C_UNK func_ov090_022227a4();                /* extern */
s32 func_ov090_02222efc();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227c58;

void func_ov090_022223b8(void *arg0) {
    s32 spC8[3];
    s32 spBC[3];
    s32 spB8[1];
    s32 spB4[1];
    s32 spAC[2];
    s32 spA4[2];
    s32 sp9C[2];
    s32 sp94[2];
    s32 sp8C[2];
    s32 sp84[2];
    s32 sp80[1];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp64[1];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020a1984(spB8);
    if (func_ov090_02222efc(arg0) != 0) {
        func_020a6cf8(spC8, arg0 + 0x1C);
        func_020a6cf8(spBC, arg0 + 0xB0);
        func_ov090_02221f24(spB4, spC8, spBC);
        func_02001960(spB8, spB4);
    }
    func_020b7b9c(arg0 + 0x1C, 0);
    func_020a7004(arg0 + 0x1C, 1, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020a829c(&data_021ec7a8);
    if (func_ov090_02221560(arg0 + 0x4C) == 0) {

    } else if ((s32) M2C_FIELD(arg0, s32 *, 0x124) > 0) {
        func_ov090_02221c9c(spAC, arg0 + 0x4C);
        func_ov090_02222690(spAC, M2C_FIELD(arg0, s32 *, 0x178));
        func_02016c68(spAC);
        func_ov090_02221c9c(spA4, arg0 + 0x4C);
        func_020aced0(spA4);
        func_02016c68(spA4);
        if (func_ov090_02222efc(arg0) != 0) {
            func_ov090_02221c9c(sp9C, arg0 + 0x4C);
            func_020b400c(sp94, arg0 + 0xB0);
            func_020ac968(sp9C, sp94, 0x100000);
            func_020a2660(sp94);
            func_02016c68(sp9C);
        } else {
            func_ov090_02221c9c(sp8C, arg0 + 0x4C);
            func_020b400c(sp84, &data_021ec67c);
            func_020ac968(sp8C, sp84, 0x100000);
            func_020a2660(sp84);
            func_02016c68(sp8C);
        }
        func_ov090_022227a4(arg0 + 0x30);
        func_02001970(sp80, 0x800);
        func_ov090_02221cbc(arg0 + 0x4C, 5, 2, sp80);
    } else {
        func_ov090_02221c9c(sp78, arg0 + 0x4C);
        func_020aced0(sp78);
        func_02016c68(sp78);
        func_ov090_02221c9c(sp70, arg0 + 0x4C);
        func_020b400c(sp68, &data_021ec67c);
        func_020aca90(sp70, sp68, 0x100000);
        func_020a2660(sp68);
        func_02016c68(sp70);
        func_02001970(sp64, 0x1000);
        func_ov090_02221cbc(arg0 + 0x4C, 5, 3, sp64);
    }
    if (func_ov090_02221560(arg0 + 0x88) == 0) {

    } else if ((s32) M2C_FIELD(arg0, s32 *, 0x124) > 0) {
        func_ov090_02221c9c(sp5C, arg0 + 0x88);
        func_ov090_02222690(sp5C, M2C_FIELD(arg0, s32 *, 0x178));
        func_02016c68(sp5C);
        func_ov090_02221c9c(sp54, arg0 + 0x88);
        func_020aced0(sp54);
        func_02016c68(sp54);
        if (func_ov090_02222efc(arg0) != 0) {
            func_ov090_02221c9c(sp4C, arg0 + 0x88);
            func_020b400c(sp44, arg0 + 0xB0);
            func_020ac968(sp4C, sp44, 0x100000);
            func_020a2660(sp44);
            func_02016c68(sp4C);
        } else {
            func_ov090_02221c9c(sp3C, arg0 + 0x88);
            func_020b400c(sp34, &data_021ec67c);
            func_020ac968(sp3C, sp34, 0x100000);
            func_020a2660(sp34);
            func_02016c68(sp3C);
        }
        func_ov090_022227a4(arg0 + 0x6C);
        func_02001970(sp30, 0x800);
        func_ov090_02221cbc(arg0 + 0x88, 5, 2, sp30);
    } else {
        func_ov090_02221c9c(sp28, arg0 + 0x88);
        func_020aced0(sp28);
        func_02016c68(sp28);
        func_ov090_02221c9c(sp20, arg0 + 0x88);
        func_020b400c(sp18, &data_021ec67c);
        func_020aca90(sp20, sp18, 0x100000);
        func_020a2660(sp18);
        func_02016c68(sp20);
        func_02001970(sp64, 0x1000);
        func_ov090_02221cbc(arg0 + 0x88, 5, 3, sp64);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227c58));
}
