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
s32 func_ov054_022248c0();                       /* extern */
extern M2C_UNK data_ov054_02228c00;
extern M2C_UNK data_ov054_02228c08;

void func_ov054_02227a54(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov054_022248c0(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov054_02228c08));
        func_020a75c0(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228c00));
        func_020a76a8(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
}
