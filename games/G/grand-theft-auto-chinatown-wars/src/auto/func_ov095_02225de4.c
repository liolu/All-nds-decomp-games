/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_02016cf4();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1b58(); /* extern */
M2C_UNK func_020a68c8();           /* extern */
M2C_UNK func_020a68dc();                 /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
s32 func_020b40f4();                          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_020b8618();                 /* extern */
M2C_UNK func_ov095_02225fa0();     /* extern */
M2C_UNK func_ov095_02226020(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228ee8;
extern M2C_UNK data_ov095_02229060;

void func_ov095_02225de4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 temp_r4;

    func_02016cbc(arg0 + 0x1D0, arg5);
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_020b785c(arg0 + 0x20, arg2);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    func_020a68dc(arg0 + 0x1DC, arg3);
    func_020a68dc(arg0 + 0x1E4, arg4);
    func_02004c58(&data_ov095_02229060);
    if ((func_020a74d8(&data_021ec67c) == 0) || (func_020a6f30(&data_021ec67c) == 0) || (func_020a74d8(arg0 + 0x20) == 0)) {
        return;
    }
    func_020b8618(arg0 + 0x20, 1);
    func_020a6cf8(sp78, arg0 + 0x20);
    func_02001c54(arg0 + 0x30, sp78);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020b40f4(arg0 + 0x20);
    func_020a8454(&data_021ec7a8);
    func_020a842c(&data_021ec7a8);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020b7848(sp40, arg0 + 0x20);
    func_ov095_02225fa0(arg0 + 0x19C, sp40);
    func_02016c74(sp40);
    func_020a68c8(sp38, arg0 + 0x1DC);
    func_020a68c8(sp30, arg0 + 0x1E4);
    func_020b7848(sp28, arg0 + 0x20);
    func_ov095_02226020(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0x40), sp38, sp30, sp28, arg6);
    func_02016c74(sp28);
    func_02016cf4(sp30);
    func_02016cf4(sp38);
    func_02002008(sp10, -0xA);
    func_02002008(sp14, 0);
    func_02002008(sp18, 0);
    func_02001c34(sp48, sp18, sp14, sp10);
    func_02002008(sp1C, 0x11);
    func_02002008(sp20, -9);
    func_02002008(sp24, 0xC);
    func_02001c34(sp60, sp24, sp20, sp1C);
    temp_r4 = func_020a1988(0);
    func_020a6e68(sp6C, arg0 + 0x20, sp60);
    func_020a6e68(sp54, arg0 + 0x20, sp48);
    func_020a1b58(temp_r4, sp6C, sp54, 0x1E, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov095_02228ee8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp8);
    func_02002a58(sp8);
}
