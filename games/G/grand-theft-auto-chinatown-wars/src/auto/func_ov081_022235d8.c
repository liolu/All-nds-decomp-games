/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov081_02223450();
s32 func_ov081_022234c0();
s32 func_020a74d8();
void func_020a72ac();
void func_020a3b24();
void func_02016c80();
void func_ov081_022235d8(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    if (func_ov081_02223450(arg0 + 0x48) > 0) {
        temp_r4 = arg0 + 0x48;
        do {
            if (func_020a74d8(func_ov081_022234c0(temp_r4, var_r5)) != 0) {
                {
                    s32 *obj = (s32 *) func_ov081_022234c0(temp_r4, var_r5);
                    (**(M2C_UNK (***)()) obj)(obj);
                }
            }
            var_r5 += 1;
        } while (var_r5 < func_ov081_02223450(temp_r4));
    }
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x38);
}
