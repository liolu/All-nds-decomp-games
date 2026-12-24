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
M2C_UNK func_ov037_02221314();
s32 func_ov037_022214f0();
M2C_UNK func_ov037_02225d18();
extern M2C_UNK data_ov037_02227668;
extern M2C_UNK data_ov037_02227670;
void func_ov037_02225d60(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    func_ov037_02221314(sp20, arg0 + 0x1C);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp20)) {
        func_ov037_02221314(sp18, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp18) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp18);
    }
    func_02016c68(sp20);
    if (var_r4 != 0) {
        func_ov037_02221314(sp10, 0x1C + arg0);
        func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov037_02227670)));
        func_020a75c0(sp10, sp8);
        func_02002a58(sp8);
        func_02016c68(sp10);
    }
    if (func_ov037_022214f0(arg0 + 0x1C) == 0) {
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov037_02227668)));
        func_ov037_02225d18(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
