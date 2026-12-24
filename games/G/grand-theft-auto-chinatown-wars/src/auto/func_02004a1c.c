/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002ef4();  /* extern */
s32 func_02004a7c();                          /* extern */
u16 *func_020054fc();                            /* extern */
extern M2C_UNK data_02172268;
extern M2C_UNK data_02172284;
extern M2C_UNK data_02172288;

void func_02004a1c(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r0;
    u16 **var_r4;
    u16 *temp_r3;
    u16 *var_r5;
    u16 temp_r1;

    temp_r2 = arg1 * 0x14;
    temp_r4 = (*(s32 *) ((s8 *) &data_02172284 + temp_r2) - *(s32 *) ((s8 *) &data_02172288 + temp_r2)) + 2;
    var_r5  = func_020054fc(temp_r4 & ~1);
    func_02002ef4(&data_02172268, arg1, var_r5, temp_r4 - 2);
    var_r4 = M2C_FIELD(arg0, u16 ***, 4);
    var_r0 = func_02004a7c(arg0);
    if (var_r0 != 0) {
        do {
            temp_r1 = *var_r5;
            temp_r3 = (s8 *) var_r5 + 2;
            *var_r5 = 0;
            var_r5  = &temp_r3[temp_r1];
            *var_r4 = temp_r3;
            var_r4  = (u16 **) ((s8 *) var_r4 + 4);
            var_r0 -= 1;
        } while (var_r0 != 0);
    }
    *var_r5 = 0;
}
