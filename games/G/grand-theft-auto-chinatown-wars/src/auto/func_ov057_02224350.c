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
M2C_UNK func_020aeedc();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a888;

void func_ov057_02224350(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    func_020aeedc(&data_021ec67c, 0);
    func_02001970(sp14, 0xFFFC1477);
    func_02001970(sp10, 0xFFFB3FF8);
    func_02001970(spC, 0x1A0F1);
    func_02001c34(sp24, sp14, sp10, spC);
    func_02001970(sp20, 0xFFFC19D8);
    func_02001970(sp1C, 0xFFFB3EE2);
    func_02001970(sp18, 0x1AFFB);
    func_02001c34(sp30, sp20, sp1C, sp18);
    func_020a1b58(func_020a1988(0), sp30, sp24, 0xA, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov057_0222a888));
    func_020a7790(&data_021ec67c, arg0 + 0x1C, sp4);
    func_02002a58(sp4);
}
