/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001968();                   /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2b90();   /* extern */
M2C_UNK func_020abb50(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020be2e8();        /* extern */
M2C_UNK func_ov084_02220c2c(); /* extern */
M2C_UNK func_ov084_0222475c();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov084_02225f68;

void func_ov084_0222468c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02001968(sp28);
    func_020be2e8(&data_021ebfe9, sp28);
    func_020a2a3c(sp18, 0, 0);
    func_02001970(sp24, 0);
    func_02001970(sp20, 0);
    func_020abb50(&data_021ebfe3, sp24, sp20, sp18);
    func_02002a58(sp18);
    func_02001970(sp10, 0x2800);
    func_ov084_02220c2c(sp14, arg1, sp10);
    func_02001960(arg0 + 0x1C, sp14);
    func_02001970(sp8, 0x3800);
    func_ov084_02220c2c(spC, arg1, sp8);
    func_02001960(arg0 + 0x20, spC);
    func_02001970(sp0, 0x400);
    func_020a2b90(sp4, arg0 + 0x20, sp0);
    func_02001960(arg0 + 0x24, sp4);
    func_ov084_0222475c(arg0);
    func_02016cbc(arg0 + 0x38, arg2);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225f68));
}
