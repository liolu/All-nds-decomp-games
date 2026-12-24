/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1b58(); /* extern */
M2C_UNK func_020a7790(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02228268;

void func_ov102_02223e9c(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    if (M2C_FIELD(arg0, u8 *, 0x122) == 0) {
        M2C_FIELD(arg0, u8 *, 0x122) = 1U;
        func_02001970(sp14, 0xFFD75B7D);
        func_02001970(sp10, 0x5816FD);
        func_02001970(spC, 0x1A0C8);
        func_02001c34(sp24, sp14, sp10, spC);
        func_02001970(sp20, 0xFFD7567B);
        func_02001970(sp1C, 0x58170A);
        func_02001970(sp18, 0x1AFFB);
        func_02001c34(sp30, sp20, sp1C, sp18);
        func_020a1b58(func_020a1988(0), sp30, sp24, 0xA, 0);
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov102_02228268));
        func_020a7790(&data_021ec67c, arg0 + 0x12C, sp4);
        func_02002a58(sp4);
    }
}
