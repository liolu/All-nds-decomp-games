/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
M2C_UNK func_02016c74();
s32 func_020a74d8();
M2C_UNK func_020abc14();
M2C_UNK func_020abcc4();
M2C_UNK func_020ace18();
M2C_UNK func_020ad0d0();
s32 func_ov059_022229cc();
s32 func_ov059_022248f8();
extern M2C_UNK data_ov059_02229a08;
void func_ov059_0222445c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    func_020abc14(sp10, func_ov059_022229cc(arg0 + 0x2F0, 1));
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov059_022248f8(arg0, sp10) != 0) {
        func_020abcc4(sp8, func_ov059_022229cc(arg0 + 0x2F0, 1));
        var_r6 = 1;
        if (func_020a74d8(sp8) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp8);
    }
    func_02016c68(sp10);
    if (var_r4 != 0) {
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov059_02229a08)));
        func_020ace18(func_ov059_022229cc(arg0 + 0x2F0, 1), sp0);
        func_02002a58(sp0);
        func_020ad0d0(func_ov059_022229cc(arg0 + 0x2F0, 1), 1, 0, 1);
    }
}
