/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();
M2C_UNK func_02016c74();
s32 func_020a6c54();
s32 func_020a74d8();
M2C_UNK func_020abcc4();
M2C_UNK func_020af454();
M2C_UNK func_020af480();
M2C_UNK func_020b7d30();
M2C_UNK func_020b8494();
M2C_UNK func_ov000_022028ac();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216f0c;
void func_ov000_02202390(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 var_r6;
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4(sp4, &data_021ec67c);
        var_r6 = 1;
        if (func_020a6c54(sp4, arg0 + 0x1C) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp4);
    }
    if (var_r4 != 0) {
        func_020af454(arg0);
        func_ov000_022028ac(arg0);
        return;
    }
    func_02002008(sp0, 1);
    func_020b8494(arg0 + 0x1C, 1, 0x21, sp0);
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020b7d30(arg0 + 0x1C, 0xF);
    } else {
        func_020b7d30(arg0 + 0x1C, 6);
    }
    func_020af480(arg0, *((PAIR8 *) (&data_ov000_02216f0c)));
}
