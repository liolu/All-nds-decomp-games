/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_ov055_02225e48();                          /* extern */
M2C_UNK func_ov055_02225e60();           /* extern */
s32 func_ov055_02225e68();                          /* extern */

void func_ov055_02225de4(void *arg0) {
    s32 var_r4;
    void *temp_r6;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1AC) > 0) {
        temp_r6 = arg0 + 0x1C;
        do {
            func_ov055_02225e60(temp_r6, var_r4);
            if (func_ov055_02225e48() != 0) {
                func_ov055_02225e60(temp_r6, var_r4);
                M2C_FIELD(arg0, s32 *, 0x1B0) = func_ov055_02225e68();
                var_r4                        = M2C_FIELD(arg0, s32 *, 0x1AC);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1AC));
    }
    if (func_02016cd0(arg0 + 0x19C) != 0) {
        func_02016c80(arg0 + 0x19C);
    }
}
