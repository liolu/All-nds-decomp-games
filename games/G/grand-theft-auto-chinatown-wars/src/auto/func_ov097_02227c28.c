/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74f0();                             /* extern */
M2C_UNK func_020a75f0();              /* extern */
s32 func_ov097_022280b8();                          /* extern */
extern M2C_UNK data_ov097_02230c90;

void func_ov097_02227c28(s32 arg0) {
    s32 sp0[2];

    if ((func_ov097_022280b8() != 0) && (func_020a74f0(arg0 + 0x38) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230c90));
        func_020a75f0(arg0 + 0x38, sp0);
        func_02002a58(sp0);
    }
}
