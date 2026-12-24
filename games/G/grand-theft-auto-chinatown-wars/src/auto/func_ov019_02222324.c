/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a21a8();          /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov019_02221674();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov019_02224e98;

void func_ov019_02222324(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                         s32 argA, s32 argB, u8 argC, u8 argD) {
    s32 sp8[2];
    s32 sp0[2];

    func_020ada7c(&data_021ec67c, 0, 1);
    func_020abcc4(sp8, &data_021ec67c);
    func_020b8618(sp8, 0);
    func_02016c74(sp8);
    func_02016cbc(arg0 + 0x1C, arg2);
    func_02016cbc(arg0 + 0x24, arg1);
    M2C_FIELD(arg0, s32 *, 0x8C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x44) = arg4;
    M2C_FIELD(arg0, s32 *, 0x48) = arg5;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg6;
    M2C_FIELD(arg0, s32 *, 0x5C) = arg7;
    M2C_FIELD(arg0, s32 *, 0x60) = arg8;
    M2C_FIELD(arg0, s32 *, 0x64) = arg9;
    M2C_FIELD(arg0, s32 *, 0x80) = argA;
    M2C_FIELD(arg0, s32 *, 0x84) = argB;
    M2C_FIELD(arg0, u8 *, 0x88)  = (u8) argC;
    M2C_FIELD(arg0, u8 *, 0x89)  = (u8) argD;
    if (M2C_FIELD(arg0, u8 *, 0x89) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224e98));
        func_020a2eb0(sp0, 0xF, 1);
        func_02002a58(sp0);
        return;
    }
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    func_ov019_02221674(arg0);
}
