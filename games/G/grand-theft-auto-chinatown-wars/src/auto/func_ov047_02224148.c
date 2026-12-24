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
s32 func_ov047_02224240();                 /* extern */
extern M2C_UNK data_ov047_02225ff0;
extern M2C_UNK data_ov047_02225ff8;
extern M2C_UNK data_ov047_02226000;
extern M2C_UNK data_ov047_02226008;
extern M2C_UNK data_ov047_02226010;
extern M2C_UNK data_ov047_022266c0;

void func_ov047_02224148(void *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a3a94(sp2C, arg0, *(PAIR8 *) (&data_ov047_02226010));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp2C);
    func_02002a58(sp2C);
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov047_02226008));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov047_02226000));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp1C);
    func_02002a58(sp1C);
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov047_02225ff8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov047_02225ff0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    if (func_ov047_02224240(&data_ov047_022266c0) == 0) {
        func_020a22a0(func_020a1988(0), 0x1E, 0, 1);
    }
}
