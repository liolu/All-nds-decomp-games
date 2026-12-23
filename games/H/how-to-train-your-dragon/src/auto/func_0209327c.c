/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0200878c();                         /* extern */
M2C_UNK func_020217ec();                    /* extern */
M2C_UNK func_02092be4();                         /* extern */
M2C_UNK func_020baca0();                            /* extern */
s32 func_020bad2c();                          /* extern */
s32 func_020bad30();                                /* extern */

void func_0209327c(void *arg0, s32 *arg1) {
    s32 temp_r4_2;
    s32 var_r0;
    void *temp_r0;
    void *temp_r4;

    if (*arg1 == 0x4F4B5F5F) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x40);
        if ((temp_r0 == NULL) || ((temp_r0 != NULL) && (func_020bad30() != 0))) {
            var_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 4);
            if (var_r0 != 0) {
                var_r0 -= 4;
            }
            func_02092be4(var_r0);
            temp_r4                        = M2C_FIELD(arg0, void **, 0x40);
            M2C_FIELD(arg0, void **, 0x40) = NULL;
            if (temp_r4 != NULL) {
                func_0200878c(M2C_FIELD(temp_r4, s32 *, 0xC));
                func_02008784(temp_r4);
            }
        } else if (M2C_FIELD(arg0, void **, 0x40) != NULL) {
            func_020baca0();
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x30);
            func_020217ec(temp_r4_2, func_020bad2c(M2C_FIELD(arg0, void **, 0x40)));
        }
    }
}
