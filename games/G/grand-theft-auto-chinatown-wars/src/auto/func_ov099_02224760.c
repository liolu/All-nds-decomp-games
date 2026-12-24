/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov099_02224814();                       /* extern */
M2C_UNK func_ov099_0222482c();        /* extern */
s32 func_ov099_02225168();                          /* extern */
M2C_UNK func_ov099_02225194();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov099_022281f0;

void func_ov099_02224760(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r6;
    s32 var_r6_2;

    var_r4 = func_ov099_02225168();
    if (func_ov099_02224814(arg0 + 0x38) != 0) {
        func_ov099_0222482c(sp10, arg0 + 0x38);
        if (func_020a74f0(sp10) == 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        func_02016c68(sp10);
        if (var_r6 != 0) {
            var_r4 -= 1;
        }
    }
    if (func_ov099_02224814(arg0 + 0x74) != 0) {
        func_ov099_0222482c(sp8, arg0 + 0x74);
        if (func_020a74f0(sp8) == 0) {
            var_r6_2 = 1;
        } else {
            var_r6_2 = 0;
        }
        func_02016c68(sp8);
        if (var_r6_2 != 0) {
            var_r4 -= 1;
        }
    }
    if (var_r4 <= 0) {
        func_020af454(arg0);
        func_02016c80(arg0 + 0xAC);
        func_ov099_02225194(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022281f0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
