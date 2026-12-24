/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
s32 func_ov098_02225b0c();                  /* extern */
s32 func_ov098_02225b1c();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov098_0222e450;

void func_ov098_02225e74(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x68;
    do {
        func_ov098_02225b0c(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020b7cc0(func_ov098_02225b0c(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    func_ov098_02225b1c(arg0 + 0x88, 0);
    if (func_020a74d8() != 0) {
        func_020b7cc0(func_ov098_02225b1c(arg0 + 0x88, 0), 0);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e450));
    func_020b61e8(&data_021ebfe2, 5, sp8);
    func_02002a58(sp8);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0x1E, 0);
    func_02002a58(sp0);
}
