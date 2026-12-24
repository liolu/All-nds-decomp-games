/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a76a8();              /* extern */
s32 func_ov103_022236e4();                       /* extern */
extern M2C_UNK data_ov103_0222dfa8;
extern M2C_UNK data_ov103_0222e760;

void func_ov103_0222c228(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov103_022236e4(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222dfa8));
        func_020a75c0(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e760));
        func_020a76a8(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
}
