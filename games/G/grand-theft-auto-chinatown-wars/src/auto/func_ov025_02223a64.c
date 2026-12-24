/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
extern M2C_UNK data_ov025_022252f0;
extern M2C_UNK data_ov025_022252f8;
extern M2C_UNK data_ov025_02225300;
extern M2C_UNK data_ov025_02225308;
extern M2C_UNK data_ov025_02225310;
extern M2C_UNK data_ov025_02225318;
extern M2C_UNK data_ov025_0222542c;

void func_ov025_02223a64(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, u8 arg7, s32 arg8) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a2e2c(1, 0);
    func_02016cbc(arg0 + 0x40, arg1);
    func_02016cbc(arg0 + 0x38, arg2);
    M2C_FIELD(arg0, s32 *, 0x48) = arg3;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg4;
    M2C_FIELD(arg0, u8 *, 0x50)  = (u8) arg5;
    M2C_FIELD(arg0, s32 *, 0x54) = arg6;
    M2C_FIELD(arg0, u8 *, 0x58)  = (u8) arg7;
    M2C_FIELD(arg0, s32 *, 0x5C) = arg8;
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov025_0222542c, 0);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov025_02225318));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov025_02225310));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov025_02225308));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov025_02225300));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov025_022252f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov025_022252f0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), -1, 7, 1, 0, 1);
}
