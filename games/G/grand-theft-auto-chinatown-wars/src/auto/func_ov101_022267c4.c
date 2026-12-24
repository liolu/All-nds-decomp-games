/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c620;

void func_ov101_022267c4(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020a6cf8(sp1C, &data_021ec67c);
        func_020a6cf8(sp10, arg0 + 0x24);
        func_020a2998(sp28, sp1C, sp10);
        func_020a2990(spC, sp28);
        func_02001970(sp8, 0x1E000);
        if (func_020a15a0(spC, sp8) != 0) {
            func_020b7d30(arg0 + 0x24, 0x28);
        } else {
            func_020b7d30(arg0 + 0x24, 0x19);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c620));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
