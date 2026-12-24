/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a7790();   /* extern */
s32 func_020aa570();                             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222dab8;
extern M2C_UNK data_ov051_0222ddc8;

void func_ov051_0222cdcc(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222ddc8));
        func_020a7770(&data_021ec67c, arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222dab8));
        func_020a7790(&data_021ec67c, arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
