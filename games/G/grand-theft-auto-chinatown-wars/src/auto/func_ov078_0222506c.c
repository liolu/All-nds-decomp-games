/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_022317b0;
extern M2C_UNK data_ov078_022317b8;

void func_ov078_0222506c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x2C;
    do {
        if (func_020a74d8(var_r5) != 0) {
            func_020b400c(sp10, &data_021ec67c);
            func_020ac968(var_r5, sp10, 0x03000000);
            func_020a2660(sp10);
            if (var_r4 == 0) {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_022317b8));
                func_020a75c0(var_r5, sp8);
                func_02002a58(sp8);
            } else {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_022317b0));
                func_020a75c0(var_r5, sp0);
                func_02002a58(sp0);
            }
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
}
