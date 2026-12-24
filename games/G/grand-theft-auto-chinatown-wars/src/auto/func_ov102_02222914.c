/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020ace08();              /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_ov102_022220b0();                  /* extern */
extern M2C_UNK data_ov102_02228388;

void func_ov102_02222914(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_ov102_022220b0(arg0 + 0x48, 1);
    if (func_020a74d8() != 0) {
        func_ov102_022220b0(arg0 + 0x48, 1);
        if ((func_020a6f30() != 0) && (func_020a74d8(arg0 + 0x58) != 0) && (func_020a6f30(arg0 + 0x58) != 0)) {
            func_020b7848(sp14, arg0 + 0x58);
            func_020ac428(func_ov102_022220b0(arg0 + 0x48, 1), sp14, 1, 1, 0, 0, 1);
            func_02016c74(sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov102_02228388));
            func_020ace08(func_ov102_022220b0(arg0 + 0x48, 1), spC);
            func_02002a58(spC);
        }
    }
}
