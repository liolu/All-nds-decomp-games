/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov096_02223a00();                       /* extern */
M2C_UNK func_ov096_02223a0c();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov096_02227ee8;

void func_ov096_02224094(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_ov096_02223a00(arg0 + 0x1C) != 0) {
        func_ov096_02223a0c(sp8, arg0 + 0x1C);
        var_r4 = 1;
        if (func_020a6f30(sp8) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_02016c68(sp8);
    }
    if (var_r5 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov096_02227ee8));
        func_020b61e8(&data_021ebfe2, func_020b7774(1, 0x2D), sp0);
        func_02002a58(sp0);
    }
}
