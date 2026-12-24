/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c48();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();            /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a29e0();        /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020a7a64(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b6204();        /* extern */
s32 func_020b621c();                       /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov000_021fd740();  /* extern */
M2C_UNK func_ov000_02206820(); /* extern */
M2C_UNK func_ov000_0220683c();        /* extern */
M2C_UNK func_ov000_0220684c();        /* extern */
M2C_UNK func_ov000_02206874(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ec810;
extern M2C_UNK data_ov000_02216444;

void func_ov000_02206688(s32 arg0) {
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    if (func_020b621c(&data_021ec810) == 0) {

    } else {
        func_02002008(sp44, 0);
        func_02002008(sp48, -6);
        func_02002008(sp4C, 0);
        func_02001c34(sp84, sp4C, sp48, sp44);
        func_020a6e68(sp9C, arg0 + 0x1C, sp84);
        func_02001c48(sp9C);
        func_02001970(sp38, 0xCC);
        func_02001970(sp34, 0x147);
        func_020b778c(sp3C, sp38, sp34);
        func_ov000_021fd740(sp40, sp3C);
        func_ov000_02206820(sp78, sp9C, sp40);
        func_02001c54(sp9C, sp78);
        func_020b6204(sp90, &data_021ec810);
        func_020a1984(sp50);
        func_02001970(sp30, 0x4B000);
        if (func_020a15a0(sp90, sp30) != 0) {
            func_02001970(sp2C, 0x4B000);
            func_02001960(sp90, sp2C);
        }
        func_02001970(sp28, 0xC4000);
        if (func_020a1590(sp90, sp28) != 0) {
            func_02001970(sp24, 0xC4000);
            func_02001960(sp90, sp24);
        }
        func_02001968(sp1C, sp90);
        func_ov000_02206874(sp20, sp1C, 0x4B);
        func_02001960(sp50, sp20);
        func_ov000_0220683c(sp50, 0x79);
        func_ov000_0220684c(sp50, 3);
        func_02001970(sp18, 0x1F33);
        func_020a29e0(sp50, sp18);
        func_02001ff8(sp54, sp9C);
        func_02002008(spC, 0);
        func_02002008(sp10, -5);
        func_02001968(sp14, sp50);
        func_02001c34(sp60, sp14, sp10, spC);
        func_020a6e68(sp6C, arg0 + 0x1C, sp60);
        func_020a7a64(&data_021ebfe7, sp6C, sp54, 5, 2);
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov000_02216444));
    func_020b61e8(&data_021ebfe2, 5, sp4);
    func_02002a58(sp4);
}
