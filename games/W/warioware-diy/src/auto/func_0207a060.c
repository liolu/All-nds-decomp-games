#include "m2c.h"

s32 func_020784e0();                                /* extern */
s32 func_0207a1ac();                                /* extern */
M2C_UNK func_0207b2f8();                     /* extern */
M2C_UNK func_0207b308();                            /* extern */
M2C_UNK func_020936b0();                     /* extern */
extern void *data_020c7904;
extern s32 data_021cd948;
extern M2C_UNK data_021cd954;
extern s32 data_021cdb94;

s32 func_0207a060(void) {
    s32 temp_r0;

    if (data_021cd948 == 0) {
        data_021cd948 = data_021cdb94;
    }
    if (func_0207a1ac() == -0x1A) {
        do {
            func_020936b0(0x64);
        } while (func_0207a1ac() == -0x1A);
    }
    temp_r0 = func_020784e0();
    if (temp_r0 >= 0) {
        func_0207b308();
        func_0207b2f8(0);
        if (M2C_FIELD(data_020c7904, s32 *, 0x28) == 0) {
            M2C_FIELD(data_020c7904, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_021cd954, s32 *, 0x1C));
        }
        data_020c7904 = NULL;
    }
    return temp_r0;
}
