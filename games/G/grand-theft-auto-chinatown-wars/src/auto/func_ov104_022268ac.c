/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();           /* extern */
s32 func_ov104_02225bf4();                          /* extern */
M2C_UNK func_ov104_02226950();        /* extern */
M2C_UNK func_ov104_02226974();      /* extern */
M2C_UNK func_ov104_02226998(); /* extern */
M2C_UNK func_ov104_022269ac();     /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov104_022268ac(void *arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    if (func_ov104_02225bf4() != 0) {
        func_ov104_02226950(arg0 + 0x24, arg0 + 0x124);
        func_ov104_02226974(arg0 + 0x24, 0x20000221, 0);
        func_ov104_02226974(arg0 + 0x24, 0x20000000, 0);
        func_02001970(sp10, 0x1000);
        func_ov104_02226998(arg0 + 0x24, 0, sp10);
        func_02001970(spC, 0x14000);
        func_ov104_022269ac(arg0 + 0x24, spC);
        func_020a6b2c(sp4, arg0 + 0x124);
        func_020a7e60(sp14, &data_021ec7a8, sp4, 4, 1);
        func_020aa8d0(arg0 + 0x134, sp14);
        func_020aa800(sp14);
        func_020a6bcc(sp4);
    }
}
