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
M2C_UNK func_020af454();
M2C_UNK func_020af480();
M2C_UNK func_020b61e8();
M2C_UNK func_ov067_022223ac();
M2C_UNK func_ov067_02222af0();
M2C_UNK func_ov067_02222c48();
M2C_UNK func_ov067_02222c64();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov067_02226b10;
extern M2C_UNK data_ov067_02226b18;
extern M2C_UNK data_ov067_02226b20;
void func_ov067_02222b7c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;
    func_ov067_02222af0(sp18, arg0 + 0x6D4);
    temp_r4 = func_020a74d8(sp18);
    func_02016c68(sp18);
    if (temp_r4 != 0) {
        func_ov067_022223ac(sp10, arg0 + 0x6D4);
        var_r6 = 0;
        var_r4 = 0;
        if (func_020a74d8(sp10) != 0) {
            func_ov067_022223ac(sp8, arg0 + 0x6D4);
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
            func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov067_02226b20)));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af454(arg0);
        func_ov067_02222c48(arg0 + 0x6D4);
        func_020af480(arg0, *((PAIR8 *) (&data_ov067_02226b18)));
        return;
    }
    func_ov067_02222c64(arg0 + 0x6D4);
    func_020af480(arg0, *((PAIR8 *) (&data_ov067_02226b10)));
}
