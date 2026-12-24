/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();
M2C_UNK func_020af480();
M2C_UNK func_ov073_0222cde0();
M2C_UNK func_ov073_0222ce40();
M2C_UNK func_ov073_0222cf00();
s32 func_ov073_0222cfc8();
M2C_UNK func_ov073_0222cfcc();
extern M2C_UNK data_ov073_022309b0;
void func_ov073_0222cd78(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;
    func_ov073_0222cde0(arg0 + 0x4C8);
    var_r5 = 0;
    if (func_ov073_0222cfc8(arg0 + 0x64) > 0) {
        temp_r4 = arg0;
        temp_r4 = temp_r4 + 0x64;
        do {
            func_ov073_0222ce40(sp0, temp_r4, var_r5);
            func_ov073_0222cf00(arg0 - -0x4C8, sp0);
            func_02016c68(sp0);
            var_r5 += 1;
        } while (var_r5 < func_ov073_0222cfc8(temp_r4));
    }
    func_ov073_0222cfcc(arg0 + 0x64);
    func_020af480(arg0, *((PAIR8 *) (&data_ov073_022309b0)));
}
