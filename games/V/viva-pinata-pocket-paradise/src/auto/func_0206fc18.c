/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();              /* extern */
M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_02023b3c();    /* extern */
M2C_UNK func_020533f8();                 /* extern */
M2C_UNK func_02053420();                 /* extern */
M2C_UNK func_02053448();                      /* extern */
M2C_UNK func_02054fa4();                 /* extern */
M2C_UNK func_02054fc4();                 /* extern */
M2C_UNK func_020569a4();                      /* extern */
M2C_UNK func_02078c1c();                 /* extern */

void func_0206fc18(void *arg0, void *arg1) {
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg1, s32 *, 0x130) == 0x131) {
        func_020569a4(arg1);
    }
    if (M2C_FIELD(arg1, s32 *, 0x130) == 0x1F) {
        func_020533f8(arg1, 0);
        func_02053420(arg1, 1);
        M2C_FIELD(arg1, s32 *, 0x1D8) = 0x19A00;
        func_02054fa4(arg1, 0);
        func_02054fc4(arg1, 0);
        func_02053448(arg1);
    }
    if (M2C_FIELD(arg1, s32 *, 0x130) == 0xCE) {
        var_r4 = 0;
        do {
            func_02023b3c(arg1 + 0x4E0, 7, 0x3C, arg1);
            var_r4 += 1;
        } while (var_r4 < 0xE);
        func_02078c1c(arg1 + 0x7C, 0);
        temp_r0 = M2C_FIELD(arg0, void **, 0xA4);
        if (temp_r0 != arg1) {
            if (temp_r0 != NULL) {
                func_02004184(temp_r0 + 4, arg0 + 0xA0);
            }
            M2C_FIELD(arg0, void **, 0xA4) = arg1;
            temp_r0_2                      = M2C_FIELD(arg0, void **, 0xA4);
            if (temp_r0_2 != NULL) {
                func_02004174(temp_r0_2 + 4, arg0 + 0xA0);
            }
        }
    }
}
