/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
M2C_UNK func_0207370c();    /* extern */
void *func_02073b74();      /* extern */
M2C_UNK func_020743d4();                 /* extern */
extern M2C_UNK data_020abbc4;
extern M2C_UNK data_020abc14;
extern M2C_UNK data_020abc5c;
extern s32 data_020bfdf0;
extern M2C_UNK data_020bfdf4;

void *func_02073a1c(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r3;
    u32 temp_r0_2;
    void *temp_r0;
    void *var_r0;

    temp_r0_2 = *M2C_FIELD(arg1, u32 **, 0xC);
    switch (temp_r0_2) {
        case 0:
            temp_r0 = func_0206ab28(0x58);
            if (temp_r0 != NULL) {
                func_0207370c(temp_r0, arg0, arg1, arg2);
                M2C_FIELD(temp_r0, M2C_UNK **, 0x40)                   = &data_020abbc4;
                M2C_FIELD(temp_r0, s32 *, 0x44)                        = 0;
                temp_r3                                                = data_020bfdf0;
                data_020bfdf0                                          = temp_r3 + 1;
                *((M2C_UNK *) ((s8 *) &data_020bfdf4 + (temp_r3 * 4))) = temp_r0 + 0x40;
                M2C_FIELD(temp_r0, M2C_UNK **, 0)                      = &data_020abc14;
                M2C_FIELD(temp_r0, M2C_UNK **, 0x40)                   = &data_020abc5c;
                func_020743d4(temp_r0, 3);
            }
            return temp_r0;
        case 1:
        case 2:
        case 3:
            var_r0 = func_0206ab28(0x88);
            if (var_r0 != NULL) {
                return func_02073b74(var_r0, arg0, arg1, arg2);
            }
            return var_r0;
        default:
            var_r0 = NULL;
        /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_r0;
    }
}
