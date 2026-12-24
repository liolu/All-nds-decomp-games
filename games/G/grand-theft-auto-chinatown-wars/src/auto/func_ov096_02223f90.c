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
M2C_UNK func_020ace18();
M2C_UNK func_020ad0d0();
s32 func_ov096_02223a00();
M2C_UNK func_ov096_02223a0c();
extern M2C_UNK data_ov096_02227ef0;
void func_ov096_02223f90(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r6;
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov096_02223a00(arg0 + 0x1C)) {
        func_ov096_02223a0c(sp18, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp18) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp18);
    }
    if (var_r4 != 0) {
        func_ov096_02223a0c(sp10, arg0 + 0x1C);
        func_020ad0d0(sp10, 1, 0, 1);
        func_02016c68(sp10);
        func_ov096_02223a0c(sp8, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov096_02227ef0)));
        func_020ace18(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}
