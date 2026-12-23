/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
s32 func_02080de8();                   /* extern */
M2C_UNK func_02080e90();                    /* extern */
void *func_02081b28();                      /* extern */
s32 func_02081c50();                   /* extern */
M2C_UNK func_02081dd4();                 /* extern */
M2C_UNK func_02082528();                    /* extern */
s32 func_020834f4();                        /* extern */

void func_0200cca4(void *arg0, u8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r1;
    void *temp_r1;

    if (arg1 != 0) {
        func_02082528(0x05000600, 0xE);
    }
    if (M2C_FIELD(arg0, u8 *, 9) != arg1) {
        M2C_FIELD(arg0, u8 *, 9) = arg1;
        if (arg1 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0xA4) == 0) {
                var_r0 = func_0206ab28(0x18);
                if (var_r0 != 0) {
                    var_r0 = func_02080de8(var_r0, 0x40, 0x10);
                }
                M2C_FIELD(arg0, s32 *, 0xA4) = var_r0;
            }
            func_02080e90(M2C_FIELD(arg0, s32 *, 0xA4), 0);
            if (M2C_FIELD(arg0, void **, 0xA8) == NULL) {
                temp_r4 = *M2C_FIELD(arg0, s32 **, 0x1C);
                temp_r6 = func_02081c50(temp_r4, M2C_FIELD(arg0, s32 *, 0xA4), 4);
                temp_r0 = func_0206ab28(0x38);
                var_r1  = temp_r0;
                if (var_r1 != 0) {
                    var_r1 = func_020834f4(temp_r0, temp_r6);
                }
                M2C_FIELD(arg0, void **, 0xA8)                      = func_02081b28(temp_r4, var_r1);
                temp_r1                                             = M2C_FIELD(arg0, void **, 0xA8);
                M2C_FIELD(temp_r1, s32 *, 0x24)                     = 0xF;
                M2C_FIELD(temp_r1, s32 *, 0x28)                     = 0x64;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 4) = 0xE;
            }
        } else {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xA4);
            if (temp_r0_2 != 0) {
                func_02080e90(temp_r0_2, 0);
                func_02081dd4(M2C_FIELD(arg0, void **, 0xA8), M2C_FIELD(arg0, s32 *, 0xA4));
            }
        }
    }
}
