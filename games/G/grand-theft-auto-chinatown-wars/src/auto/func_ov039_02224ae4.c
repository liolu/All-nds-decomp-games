/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_ov039_02224be4();    /* extern */
s32 *func_ov039_02224dc0();              /* extern */
s32 func_ov039_02224dc8();               /* extern */
M2C_UNK func_ov039_02225714();           /* extern */

void func_ov039_02224ae4(void *arg0) {
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r4;
    void *temp_r6;

    *func_ov039_02224dc0(arg0 + 0x3E0, 0) = 0;
    *func_ov039_02224dc0(arg0 + 0x3E0, 1) = 2;
    *func_ov039_02224dc0(arg0 + 0x3E0)    = 4;
    *func_ov039_02224dc0(arg0 + 0x3E0, 3) = 6;
    *func_ov039_02224dc0(arg0 + 0x3E0, 4) = 0;
    *func_ov039_02224dc0(arg0 + 0x3E0, 5) = 2;
    *func_ov039_02224dc0(arg0 + 0x3E0, 6) = 4;
    *func_ov039_02224dc0(arg0 + 0x3E0, 7) = 6;
    var_r4                                = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        temp_r6 = arg0 + 0x20;
        do {
            if (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x14D4)) {
                temp_r7 = func_ov039_02224dc8(temp_r6, var_r4);
                func_ov039_02224be4(temp_r7, *func_ov039_02224dc0(arg0 + 0x3E0, var_r4), 0, M2C_FIELD(arg0, s32 *, 0x14E4));
            } else {
                temp_r7_2 = func_ov039_02224dc8(temp_r6, var_r4);
                func_ov039_02224be4(temp_r7_2, *func_ov039_02224dc0(arg0 + 0x3E0, var_r4), 1, M2C_FIELD(arg0, s32 *, 0x14E4));
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
    func_ov039_02225714(arg0, 0);
}
