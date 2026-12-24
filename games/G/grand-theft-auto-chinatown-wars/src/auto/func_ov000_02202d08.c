/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020ad0d0();          /* extern */
extern M2C_UNK data_ov000_02216824;

void func_ov000_02202d08(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216824));
        func_02002008(sp8, 6);
        func_020a7628(arg0 + 0x2C, arg0 + 0x1C, sp8, sp0);
        func_02002a58(sp0);
    }
    func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
}
