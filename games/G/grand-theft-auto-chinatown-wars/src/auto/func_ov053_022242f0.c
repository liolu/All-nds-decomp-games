/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov053_02224014();                  /* extern */
M2C_UNK func_ov053_0222415c();        /* extern */
M2C_UNK func_ov053_02224364();                   /* extern */
M2C_UNK func_ov053_02224384();                   /* extern */
extern M2C_UNK data_ov053_02226658;

void func_ov053_022242f0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    func_ov053_0222415c(sp8, func_ov053_02224014(arg0 + 0x1C, 1));
    temp_r5 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_ov053_0222415c(sp0, func_ov053_02224014(arg0 + 0x1C, 1));
        if (func_020a6f30(sp0) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp0);
        if (var_r5 != 0) {
            func_ov053_02224364(arg0);
            func_ov053_02224384(arg0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226658));
        }
    }
}
