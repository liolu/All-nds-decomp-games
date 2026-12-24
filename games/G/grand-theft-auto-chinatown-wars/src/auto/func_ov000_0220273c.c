/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2a28();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020ad228();       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7c58();              /* extern */
M2C_UNK func_ov000_022028ac();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02216eb4;
extern M2C_UNK data_ov000_02216ebc;

void func_ov000_0220273c(s32 arg0) {
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a2a28(sp14);
    func_020ad228(arg0 + 0x24, sp14, sp10);
    if ((func_020a74d8(sp14) == 0) || ((*(s32 *) sp10) != 0)) {
        func_020af454(arg0);
        func_ov000_022028ac(arg0);
        func_02016c74(sp14);
        return;
    }
    func_020b7c58(spC, arg0 + 0x1C);
    func_02001970(sp8, 0x199);
    if (func_020a15a0(spC, sp8) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216ebc));
    } else {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216eb4));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
    func_02016c74(sp14);
}
