/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_ov055_02225cbc();           /* extern */
s32 func_ov055_02225cc4();                          /* extern */
s32 func_ov055_02225dc0();                          /* extern */
s32 func_ov055_02225dd8();                          /* extern */
M2C_UNK func_ov055_02225ddc();                      /* extern */

void func_ov055_02225cc8(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *temp_r6;

    var_r4                       = 0;
    M2C_FIELD(arg0, s8 *, 0x394) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38C) > 0) {
        do {
            func_ov055_02225cbc(arg0 + 0x1C, var_r4);
            if (func_ov055_02225dc0() != 0) {
                func_ov055_02225cbc(arg0 + 0x1C, var_r4);
                M2C_FIELD(arg0, s32 *, 0x390) = func_ov055_02225cc4();
                if (((s32) M2C_FIELD(arg0, s32 *, 0x390) > -1) &&
                    (func_ov055_02225cbc(arg0 + 0x1C, var_r4), (func_ov055_02225dd8() >= 0))) {
                    func_ov055_02225cbc(arg0 + 0x1C, var_r4);
                    if (func_ov055_02225dd8() == 1) {
                        func_ov055_02225cbc(arg0 + 0x1C, var_r4);
                        func_ov055_02225ddc();
                        M2C_FIELD(arg0, s8 *, 0x394) = 1;
                    } else {
                        var_r4_2                     = 0;
                        M2C_FIELD(arg0, s8 *, 0x394) = 0;
                        if ((s32) M2C_FIELD(arg0, s32 *, 0x38C) > 0) {
                            temp_r6 = arg0 + 0x1C;
                            do {
                                func_ov055_02225cbc(temp_r6, var_r4_2);
                                if (M2C_FIELD(arg0, s32 *, 0x390) == func_ov055_02225cc4()) {
                                    func_ov055_02225cbc(temp_r6, var_r4_2);
                                    func_ov055_02225ddc();
                                }
                                var_r4_2 += 1;
                            } while (var_r4_2 < (s32) M2C_FIELD(arg0, s32 *, 0x38C));
                        }
                    }
                } else {
                    M2C_FIELD(arg0, s8 *, 0x394) = 0;
                }
                var_r4 = M2C_FIELD(arg0, s32 *, 0x38C);
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x38C));
    }
    if (func_02016cd0(arg0 + 0x384) != 0) {
        func_02016c80(arg0 + 0x384);
    }
}
