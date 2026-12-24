/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov088_02226f88();                /* extern */
extern M2C_UNK data_ov088_0222aa38;
extern M2C_UNK data_ov088_0222aa40;
extern M2C_UNK data_ov088_0222aa48;
extern M2C_UNK data_ov088_0222aa50;
extern M2C_UNK data_ov088_0222aa58;
extern M2C_UNK data_ov088_0222aa60;
extern M2C_UNK data_ov088_0222aef0;
extern M2C_UNK data_ov088_0222af04;

void func_ov088_02226e34(void *arg0, s32 arg1, s32 arg2) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02016cf0(arg0, &data_ov088_0222aef0);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    func_02016cbc(arg0 + 0x5C, arg1);
    func_02016cbc(arg0 + 0x64, arg2);
    func_ov088_02226f88(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov088_0222af04, 1);
    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov088_0222aa60));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov088_0222aa58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov088_0222aa50));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov088_0222aa48));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov088_0222aa40));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov088_0222aa38));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x16);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
}
