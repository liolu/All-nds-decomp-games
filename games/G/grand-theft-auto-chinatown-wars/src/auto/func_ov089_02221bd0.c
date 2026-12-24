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
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov089_0222a1d0;

void func_ov089_02221bd0(s32 arg0) {
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6cf8(sp24, arg0 + 0x1C);
        func_02001970(sp20, 0x2000);
        if (func_020a15a0(sp2C, sp20) != 0) {
            func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
            func_020a71f4(arg0 + 0x1C, 0);
            return;
        }
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_0222a1d0));
        func_020b61e8(&data_021ebfe2, 1, sp18);
        func_02002a58(sp18);
    }
}
