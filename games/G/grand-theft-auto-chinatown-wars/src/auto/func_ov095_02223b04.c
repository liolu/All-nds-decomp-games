/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov095_02223bb8();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228794;
extern M2C_UNK data_ov095_02228e68;
extern M2C_UNK data_ov095_02229500;

void func_ov095_02223b04(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 0x4C3, 7, 1, 0, 1);
    if (func_ov095_02223bb8(&data_ov095_02229500) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a719c(&data_021ec67c, 1);
        func_020a3818(sp24, &data_ov095_02228794);
        func_020ac720(&data_021ec67c, sp24, 0x100000);
        func_020abf90(&data_021ec67c, 1);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228e68));
        func_020a3818(sp18, &data_ov095_02228794);
        func_02001970(sp14, 0x1000);
        func_020a7674(&data_021ec67c, sp18, sp14, spC);
        func_02002a58(spC);
    }
}
