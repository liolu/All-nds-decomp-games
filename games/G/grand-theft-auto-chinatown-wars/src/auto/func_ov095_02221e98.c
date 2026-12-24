/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1590();               /* extern */
s32 func_020a15a0();               /* extern */
M2C_UNK func_020a29e0();           /* extern */
M2C_UNK func_020a2b24();           /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
s32 func_020a7508();                             /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b4438();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov095_02228fc8;
extern M2C_UNK data_ov095_02228fd0;

void func_ov095_02221e98(void *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_02001c44(sp5C);
    func_02001970(sp40, 0x333);
    func_020a2b24(arg0 + 0x2C, sp40);
    if (func_020a15a0(arg0 + 0x2C, arg0 + 0x44) != 0) {
        func_020a6d30(arg0 + 0x84, arg0 + 0x24, 0, 0);
        goto block_4;
    }
    if (func_020a7508(arg0 + 0x84) == 0) {
        func_020a6b2c(sp38, arg0 + 0x8C);
        func_02002008(sp30, -3);
        func_02002008(sp34, 0);
        func_02001970(sp2C, 0x4800);
        func_02001c34(sp50, sp34, sp30, sp2C);
        func_020a6fc0(arg0 + 0x84, sp38, sp50, 2);
        func_020a6bcc(sp38);
        func_020b4438(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0xB4));
        func_020b43d0(&data_021ebfe8, 0x34F, 0x7F, 0xD, 0, 0, 0x3F);
        func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228fd0));
        return;
    }
block_4:
    func_020a6e68(sp44, arg0 + 0xC0, arg0 + 0x78);
    func_02001c54(sp5C, sp44);
    if (func_020a1590(arg0 + 0x6C, sp5C) != 0) {
        func_02001970(sp28, 0x333);
        func_020a29e0(arg0 + 0x6C, sp28);
    }
    if (func_020a15a0(arg0 + 0x6C, sp5C) != 0) {
        func_02001970(sp24, 0x333);
        func_020a2b24(arg0 + 0x6C, sp24);
    }
    if (func_020a1590(arg0 + 0x70, &sp5C[1]) != 0) {
        func_02001970(sp20, 0x333);
        func_020a29e0(arg0 + 0x70, sp20);
    }
    if (func_020a15a0(arg0 + 0x70, &sp5C[1]) != 0) {
        func_02001970(sp1C, 0x333);
        func_020a2b24(arg0 + 0x70, sp1C);
    }
    if (func_020a1590(arg0 + 0x74, &sp5C[2]) != 0) {
        func_02001970(sp18, 0x333);
        func_020a29e0(arg0 + 0x74, sp18);
    }
    if (func_020a15a0(arg0 + 0x74, &sp5C[2]) != 0) {
        func_02001970(sp14, 0x333);
        func_020a2b24(arg0 + 0x74, sp14);
    }
    func_020a6d30(arg0 + 0x94, arg0 + 0x6C, 0, 0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228fc8));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
