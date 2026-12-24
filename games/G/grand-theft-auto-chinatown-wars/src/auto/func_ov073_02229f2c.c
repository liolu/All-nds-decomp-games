/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aab5c();               /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020abf24();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov073_02230bf8;

void func_ov073_02229f2c(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        var_r4 = func_020abf24(arg0 + 0x1C) - 1;
        if (var_r4 < 0) {
            var_r4 = 0;
        }
        func_020abf34(arg0 + 0x1C, var_r4);
        if (func_020aac08(arg0 + 0x58) != 0) {
            func_020aab5c(arg0 + 0x58, var_r4, 1);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230bf8));
        func_020b61e8(&data_021ebfe2, 0x14, sp0);
        func_02002a58(sp0);
    }
}
