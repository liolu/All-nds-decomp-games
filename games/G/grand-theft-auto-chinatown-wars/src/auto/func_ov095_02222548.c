/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();                        /* extern */
M2C_UNK func_020a2b24();              /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b4438();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov095_02228fa0;

void func_ov095_02222548(void *arg0) {
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_02001970(sp28, 0x333);
    func_020a2b24(arg0 + 0x2C, sp28);
    if (func_020a15a0(arg0 + 0x2C, arg0 + 0x44) != 0) {
        func_020a6d30(arg0 + 0x84, arg0 + 0x24, 0, 0);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov095_02228fa0));
        func_020b61e8(&data_021ebfe2, 1, sp20);
        func_02002a58(sp20);
        return;
    }
    func_020af454(arg0);
    func_020a6b2c(sp18, arg0 + 0x8C);
    func_02002008(sp10, -3);
    func_02002008(sp14, 0);
    func_02001970(spC, 0x4800);
    func_02001c34(sp2C, sp14, sp10, spC);
    func_020a6fc0(arg0 + 0x84, sp18, sp2C, 2);
    func_020a6bcc(sp18);
    func_020b4438(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0xB4));
    func_020b43d0(&data_021ebfe8, 0x34F, 0x7F, 0xD, 0, 0, 0x3F);
}
