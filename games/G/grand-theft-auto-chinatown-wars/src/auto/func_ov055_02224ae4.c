/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a71f4();                 /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_ov055_02224914();           /* extern */
s32 func_ov055_02224aa0();                          /* extern */
extern M2C_UNK data_ov055_0222c9d8;

void func_ov055_02224ae4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r5;

    if (func_ov055_02224aa0() != 0) {
        func_020abcc4(sp8, arg0 + 0x34);
        if (func_020a74d8(sp8) == 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp8);
        if (var_r5 != 0) {
            func_020ac7d0(arg0 + 0x34, 0x100000, 0);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222c9d8));
        func_020a77b0(arg0 + 0x34, sp0);
        func_02002a58(sp0);
        var_r1 = 1;
        if (M2C_FIELD(arg0, s32 *, 0x98) & 1) {
            var_r1 = 0;
        }
        func_020a71f4(arg0 + 0x34, var_r1);
        var_r1_2 = 1;
        if (M2C_FIELD(arg0, s32 *, 0x98) & 1) {
            var_r1_2 = 0;
        }
        func_ov055_02224914(arg0, var_r1_2);
    }
}
