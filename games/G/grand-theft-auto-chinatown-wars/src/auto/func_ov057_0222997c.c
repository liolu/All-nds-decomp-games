/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_ov057_022258ac();        /* extern */
s32 func_ov057_02225e38();                          /* extern */
extern M2C_UNK data_ov057_0222a6a8;

void func_ov057_0222997c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov057_02225e38() != 0) {
        func_ov057_022258ac(sp8, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a6a8));
        func_020a75c0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}
