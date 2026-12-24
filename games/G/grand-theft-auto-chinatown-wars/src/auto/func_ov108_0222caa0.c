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
M2C_UNK func_020adc10();
M2C_UNK func_ov108_02227778();
M2C_UNK func_ov108_0222cb50();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d7e0;
extern M2C_UNK data_ov108_0222d9a8;
extern M2C_UNK data_ov108_0222dcd8;
void func_ov108_0222caa0(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    func_01fff558(sp20, arg0, *((PAIR8 *) (&data_ov108_0222d9a8)));
    func_020a75c0(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *((PAIR8 *) (&data_ov108_0222d7e0)));
    func_020adc10(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_ov108_02227778(sp10, arg0 + 0x2C);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp10) != 0) {
        func_ov108_02227778(sp8, arg0 + 0x2C);
        var_r6 = 1;
        if (func_020a6f30(sp8) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp8);
    }
    func_02016c68(sp10);
    if (var_r4 != 0) {
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov108_0222dcd8)));
        func_ov108_0222cb50(arg0 + 0x2C, sp0);
        func_02002a58(sp0);
    }
}
