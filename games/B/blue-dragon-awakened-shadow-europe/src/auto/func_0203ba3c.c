#include "m2c.h"

M2C_UNK func_020072b4();                     /* extern */
M2C_UNK func_0203531c();                     /* extern */
M2C_UNK func_0203532c();                            /* extern */
s32 func_02039ebc();                                /* extern */
s32 func_0203bb88();                                /* extern */
extern void *data_020f8ee0;
extern s32 data_0210ca4c;
extern s32 data_0210e244;
extern M2C_UNK data_0210e250;

s32 func_0203ba3c(void) {
    s32 temp_r0;

    if (data_0210e244 == 0) {
        data_0210e244 = data_0210ca4c;
    }
    if (func_0203bb88() == -0x1A) {
        do {
            func_020072b4(0x64);
        } while (func_0203bb88() == -0x1A);
    }
    temp_r0 = func_02039ebc();
    if (temp_r0 >= 0) {
        func_0203532c();
        func_0203531c(0);
        if (M2C_FIELD(data_020f8ee0, s32 *, 0x28) == 0) {
            M2C_FIELD(data_020f8ee0, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_0210e250, s32 *, 0x1C));
        }
        data_020f8ee0 = NULL;
    }
    return temp_r0;
}
