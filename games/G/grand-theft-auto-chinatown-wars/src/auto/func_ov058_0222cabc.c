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
M2C_UNK func_ov058_02225814();
s32 func_ov058_0222616c();
M2C_UNK func_ov058_0222cb5c();
extern M2C_UNK data_ov058_0222d7e8;
extern M2C_UNK data_ov058_0222d970;
void func_ov058_0222cabc(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_ov058_02225814(sp10, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp10) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp10);
    }
    if (var_r4 != 0) {
        func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov058_0222d970)));
        func_ov058_0222cb5c(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
    }
    if ((((*((u8 *) (((s8 *) arg0) + 0x188))) == 1) && (func_020a74d8(arg0 + 0xE0) != 0)) &&
        (func_020a6f30(arg0 + 0xE0) != 0)) {
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov058_0222d7e8)));
        func_020a75c0(arg0 + 0xE0, sp0);
        func_02002a58(sp0);
    }
}
