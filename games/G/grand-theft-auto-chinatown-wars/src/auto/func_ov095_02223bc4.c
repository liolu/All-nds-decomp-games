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
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020ace08();              /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov095_022237c8();                   /* extern */
extern M2C_UNK data_ov095_02228e90;

void func_ov095_02223bc4(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        func_020abcc4(sp1C, arg0 + 0x34);
        temp_r5 = func_020a74d8(sp1C);
        func_02016c74(sp1C);
        if (temp_r5 != 0) {
            func_ov095_022237c8(arg0);
            return;
        }
        func_020b7848(sp14, arg0 + 0x44);
        func_020ac428(arg0 + 0x34, sp14, 0, 0, 0, 1, 1);
        func_02016c74(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228e90));
        func_020ace08(arg0 + 0x34, spC);
        func_02002a58(spC);
    }
}
