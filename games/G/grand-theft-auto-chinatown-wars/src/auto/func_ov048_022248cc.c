/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov048_022240c8();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov048_02227590;
extern M2C_UNK data_ov048_022275a8;
extern M2C_UNK data_ov048_022279a8;
extern M2C_UNK data_ov048_022279b0;
extern M2C_UNK data_ov048_02228100;

void func_ov048_022248cc(void *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x34), 7, 1, 0, 1);
    if (func_ov048_022240c8(&data_ov048_02228100) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) == 1) {
        if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
            func_020abf90(arg0 + 0x3C, 1);
            func_020a3818(sp48, &data_ov048_02227590);
            func_020ac720(arg0 + 0x3C, sp48, 0x100000);
            func_020a3818(sp3C, &data_ov048_02227590);
            func_02001970(sp20, 0x2000);
            func_020a1694(arg0 + 0x70, sp3C, sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov048_022279b0));
            func_020a7770(arg0 + 0x3C, arg0 + 0x70, sp18);
            func_02002a58(sp18);
        }
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020a3818(sp30, &data_ov048_022275a8);
            func_020ac720(&data_021ec67c, sp30, 0x100000);
            func_020abf90(&data_021ec67c, 1);
            func_020a3818(sp24, &data_ov048_022275a8);
            func_02001970(sp14, 0x2000);
            func_020a1694(arg0 + 0x68, sp24, sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov048_022279a8));
            func_020a7770(&data_021ec67c, arg0 + 0x68, spC);
            func_02002a58(spC);
        }
    }
}
