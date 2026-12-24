/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();                  /* extern */
M2C_UNK func_020a77b0();                  /* extern */
extern M2C_UNK data_ov021_022320e8;
extern M2C_UNK data_ov021_022320f0;

void func_ov021_0222f4e8(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x5C) != 0) && (func_020a6f30(arg0 + 0x5C) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov021_022320f0));
        func_020a77b0(arg0 + 0x5C, sp8);
        func_01ff80e0((*(s32 *) sp8), sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_022320e8));
        func_020a75c0(arg0 + 0x5C, sp0);
        func_01ff80e0((*(s32 *) sp0), sp0);
    }
}
