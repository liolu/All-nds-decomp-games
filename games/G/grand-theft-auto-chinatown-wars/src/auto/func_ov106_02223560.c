/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov106_022235c4();
s32 func_ov106_022235bc();
s32 func_020a74d8();
void func_020a72ac();
void func_ov106_02223560(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov106_022235c4(arg0 + 0x570) > 0) {
        do {
            if (func_020a74d8(func_ov106_022235bc(arg0 + 0x570, var_r4)) != 0) {
                if (arg1 != 0) {
                    func_020a72ac(func_ov106_022235bc(arg0 + 0x570, var_r4), 0);
                } else {
                    {
                        s32 *obj = (s32 *) func_ov106_022235bc(arg0 + 0x570, var_r4);
                        (**(M2C_UNK (***)()) obj)(obj);
                    }
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov106_022235c4(arg0 + 0x570));
    }
}
