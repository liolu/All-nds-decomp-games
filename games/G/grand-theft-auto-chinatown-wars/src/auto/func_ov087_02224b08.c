/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac248();           /* extern */
s32 func_020ac2a4();                          /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ac8d8(); /* extern */
M2C_UNK func_ov087_02220c54();  /* extern */
s32 func_ov087_02225124();                          /* extern */
extern M2C_UNK data_ov087_0222bca0;

void func_ov087_02224b08(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov087_02225124() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        if (func_020ac2a4(arg0 + 0x1C) != 0) {
            func_020ac248(sp24, arg0 + 0x1C);
            func_ov087_02220c54(sp1C, sp24);
            func_020ac8d8(arg0 + 0x1C, sp1C, arg0 + 0x34 + (0xC * M2C_FIELD(arg0, s32 *, 0x104)), 0x03140000);
            func_020a2660(sp1C);
            func_020a6bcc(sp24);
        } else {
            func_020ac720(arg0 + 0x1C, arg0 + 0x34 + (0xC * M2C_FIELD(arg0, s32 *, 0x104)), 0x100000);
        }
    } else if (func_020ac2a4(arg0 + 0x1C) != 0) {
        func_020ac248(sp14, arg0 + 0x1C);
        func_ov087_02220c54(spC, sp14);
        func_020ac8d8(arg0 + 0x1C, spC, arg0 + 0x34 + (0xC * M2C_FIELD(arg0, s32 *, 0x104)), 0x03140000);
        func_020a2660(spC);
        func_020a6bcc(sp14);
    } else {
        func_020ac720(arg0 + 0x1C, arg0 + 0x34 + (M2C_FIELD(arg0, s32 *, 0x104) * 0xC), 0x03000000);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222bca0));
    func_02001970(sp8, 0x1000);
    func_020a7674(arg0 + 0x1C, arg0 + 0x34 + (0xC * M2C_FIELD(arg0, s32 *, 0x104)), sp8, sp0);
    func_02002a58(sp0);
}
