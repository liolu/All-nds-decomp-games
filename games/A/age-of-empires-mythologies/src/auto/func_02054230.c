/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020094b0();                            /* extern */
s32 func_020167e4();                             /* extern */
M2C_UNK func_020bd214();                         /* extern */
extern M2C_UNK data_02158190;
extern s32 data_0215c3d0;

void func_02054230(void) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_020094b0();
    func_020bd214(data_0215c3d0);
    if (func_020167e4(9) & M2C_FIELD(&data_02158190, u16 *, 2)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (func_020167e4(8) & M2C_FIELD(&data_02158190, u16 *, 2)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            if (func_020167e4(3) & M2C_FIELD(&data_02158190, u16 *, 2)) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            if (var_r0_3 != 0) {
                func_020167e4(2);
            }
        }
    }
}
