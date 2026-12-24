/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_ov098_02223e14();                   /* extern */
M2C_UNK func_ov098_02223e74();                   /* extern */
extern M2C_UNK data_ov098_0222e668;

void func_ov098_02223f9c(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_ov098_02223e74(arg0);
        func_ov098_02223e14(arg0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e668));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
