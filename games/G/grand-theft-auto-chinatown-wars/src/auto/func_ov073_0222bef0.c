/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov073_0222bd70();
s32 func_020a74d8();
void func_ov073_0222dedc();
void func_ov073_0222bef0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (func_020a74d8(func_ov073_0222bd70(arg0 + 0xED4, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov073_0222bd70(arg0 + 0xED4, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    func_ov073_0222dedc(2);
}
