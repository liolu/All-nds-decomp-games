/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_ov101_022240d8();                  /* extern */
s32 func_ov101_02224bb4();                       /* extern */
M2C_UNK func_ov101_02224bf4();                   /* extern */
M2C_UNK func_ov101_022264e8(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov101_0222c238;

void func_ov101_022265f0(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_ov101_022240d8(arg0 + 0xFC, 0);
    if (func_020a74d8() != 0) {
        func_ov101_022240d8(arg0 + 0xFC, 0);
        if (func_020a6f30() != 0) {
            func_ov101_022240d8(arg0 + 0xFC, 1);
            if (func_020a74d8() != 0) {
                func_ov101_022240d8(arg0 + 0xFC, 1);
                if ((func_020a6f30() != 0) && (func_ov101_02224bb4(arg0 + 0x38) == 0)) {
                    func_020b7848(sp14, func_ov101_022240d8(arg0 + 0xFC, 0));
                    func_020b7848(spC, func_ov101_022240d8(arg0 + 0xFC, 1));
                    func_ov101_022264e8(arg0 + 0x1C, -1, 1, sp14, spC);
                    func_02016c74(spC);
                    func_02016c74(sp14);
                    func_ov101_02224bf4(arg0 + 0x1C);
                }
            }
        }
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov101_0222c238));
    func_020b61e8(&data_021ebfe2, 0x78, sp4);
    func_02002a58(sp4);
}
