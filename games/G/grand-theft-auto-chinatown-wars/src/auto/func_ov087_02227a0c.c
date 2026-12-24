/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020ad6f0();              /* extern */
s32 func_ov087_022279d8();                  /* extern */
extern M2C_UNK data_ov087_0222c168;
extern M2C_UNK data_ov087_0222c180;

void func_ov087_02227a0c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov087_022279d8(arg0 + 0x2580, 0);
    if (func_020a74d8() != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov087_0222c180));
        func_020ad6f0(func_ov087_022279d8(arg0 + 0x2580, 0), sp8);
        func_02002a58(sp8);
    }
    func_ov087_022279d8(arg0 + 0x2580, 1);
    if (func_020a74d8() != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov087_0222c168));
        func_020ad6f0(func_ov087_022279d8(arg0 + 0x2580, 1), sp0);
        func_02002a58(sp0);
    }
}
