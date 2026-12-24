/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_ov000_022030f4();                      /* extern */
extern M2C_UNK data_ov000_02216d9c;

void func_ov000_02203078(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_ov000_022030f4();
    func_02002008(spC, 0);
    func_02002008(sp10, 3);
    func_02002008(sp14, 0);
    func_02001c34(sp18, sp14, sp10, spC);
    func_020a6e68(sp24, arg0 + 0x2C, sp18);
    func_020ac720(arg0 + 0x24, sp24, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216d9c));
    func_02001970(sp8, 0x800);
    func_020a7674(arg0 + 0x24, sp24, sp8, sp0);
    func_02002a58(sp0);
}
