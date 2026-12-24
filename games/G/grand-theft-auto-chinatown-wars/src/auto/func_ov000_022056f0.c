/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020a75c0();
M2C_UNK func_020a77b0();
M2C_UNK func_020abcc4();
M2C_UNK func_020af454();
extern M2C_UNK data_ov000_02216bb4;
extern M2C_UNK data_ov000_02216bbc;
void func_ov000_022056f0(s32 arg0) {
    s32 sp10[2];
    s32 var_r6;
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    func_020af454();
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020abcc4(sp10, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a74d8(sp10) != 0) {
            var_r4 = 1;
        }
    }
    if (0 != var_r6) {
        func_02016c74(sp10);
    }
    if (var_r4 != 0) {
        func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov000_02216bbc)));
        func_020a77b0(arg0 + 0x24, sp8);
        func_02002a58(sp8);
    }
    if ((func_020a74d8(0x1C + arg0) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov000_02216bb4)));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
