/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
s32 func_ov045_0222473c();                 /* extern */
extern M2C_UNK data_ov045_02226da8;
extern M2C_UNK data_ov045_02226db8;
extern M2C_UNK data_ov045_02226dc0;
extern M2C_UNK data_ov045_02226dc8;
extern M2C_UNK data_ov045_02226dd0;
extern M2C_UNK data_ov045_02226f08;
extern M2C_UNK data_ov045_02227540;

void func_ov045_02224620(void *arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a3a94(sp34, arg0, *(PAIR8 *) (&data_ov045_02226dd0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp34);
    func_02002a58(sp34);
    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov045_02226dc8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov045_02226dc0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov045_02226db8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov045_02226f08));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov045_02226da8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    if (func_ov045_0222473c(&data_ov045_02227540) == 0) {
        func_020a22a0(func_020a1988(0), 0x1E, 0, 1);
    }
}
