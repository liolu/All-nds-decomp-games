/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020a75c0();
M2C_UNK func_ov022_02223040();
M2C_UNK func_ov022_02225478();
extern M2C_UNK data_ov022_0222a5e8;
extern M2C_UNK data_ov022_0222a5f0;
extern M2C_UNK data_ov022_0222aa50;
void func_ov022_02225394(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp20, arg0, *((PAIR8 *) (&data_ov022_0222a5f0)));
        func_020a75c0(arg0 + 0x1C, sp20);
        func_02002a58(sp20);
    }
    func_ov022_02223040(sp18, arg0 + 0x24);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp18) != 0) {
        func_ov022_02223040(sp10, arg0 + 0x24);
        var_r6 = 1;
        if (func_020a6f30(sp10) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp10);
    }
    func_02016c68(sp18);
    if (var_r4 != 0) {
        func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov022_0222a5e8)));
        func_ov022_02225478(arg0 + 0x24, sp8);
        func_02002a58(sp8);
    }
    if ((func_020a74d8(arg0 + 0x134) != 0) && (func_020a6f30(arg0 + 0x134) != 0)) {
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov022_0222aa50)));
        func_020a75c0(arg0 + 0x134, sp0);
        func_02002a58(sp0);
    }
}
