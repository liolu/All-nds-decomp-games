/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1b58(); /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a2b44();           /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020aaaac(); /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b95a8();                      /* extern */
extern M2C_UNK data_02161f10;
extern M2C_UNK data_02162008;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

void func_020b96c4(void *arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 temp_r4;
    s32 temp_r4_2;

    func_020af454();
    func_020b95a8(arg0);
    func_020abcc4(sp28, &data_021ec67c);
    temp_r4 = func_020a74d8(sp28);
    func_02016c74(sp28);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_02162008));
        func_020b61e8(&data_021ebfe2, 0x1E, sp20);
        func_02002a58(sp20);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xC8;
    func_020a2e2c(1, 1);
    func_020ab644(&data_021ebfe3, 1);
    func_020ac720(&data_021ec67c, arg0 + 0x2C, 0x100000);
    func_020abf90(&data_021ec67c, 1);
    func_02001c44(sp6C);
    func_02001c44(sp60);
    func_02002008(sp10, M2C_FIELD(arg0, s32 *, 0x44));
    func_02002008(sp14, 0x19);
    func_02002008(sp18, 0xF);
    func_02002008(sp1C, 0);
    func_02001c34(sp54, sp1C, sp18, sp14);
    func_020aaaac(sp54, sp10, sp6C);
    func_020a2b44(sp6C, arg0 + 0x2C);
    func_02001c54(sp60, arg0 + 0x2C);
    func_020a1b58(func_020a1988(0), sp6C, sp60, 0x1E, 0);
    func_02002008(sp4, 3);
    func_02002008(sp8, 0);
    func_02002008(spC, 0);
    func_02001c34(sp30, spC, sp8, sp4);
    func_02001ff8(sp3C, sp6C);
    temp_r4_2 = func_020a1988(0);
    func_020a2998(sp48, sp3C, sp30);
    func_020a1b58(temp_r4_2, sp48, sp60, 0x1E, 0);
    func_020abdb8(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x44) - 0xB4);
    func_020af480(arg0, *(PAIR8 *) (&data_02161f10));
}
