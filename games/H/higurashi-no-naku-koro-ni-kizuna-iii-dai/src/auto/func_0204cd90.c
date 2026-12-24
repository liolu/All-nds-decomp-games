#include "m2c.h"

void *func_0204ccf4();               /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020e9604;

void *func_0204cd90(void *arg0, s32 arg1, M2C_UNK arg2) {
    u32 temp_r2;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r4;

    if (arg0 == NULL) {
        func_020536d4(0, &data_020e9604);
        return NULL;
    }
    var_r4 = arg0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        do {
            var_r4 = M2C_FIELD(var_r4, void **, 4);
        } while (M2C_FIELD(var_r4, s32 *, 4) != 0);
    }
    temp_r0   = func_0204ccf4(M2C_FIELD(var_r4, void **, 8), arg2);
    temp_r0_2 = func_0204ccf4(temp_r0 + arg1, 0x20);
    temp_r2   = temp_r0_2 + 0x10;
    if (temp_r2 > (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        return NULL;
    }
    M2C_FIELD(var_r4, void **, 4)    = temp_r0_2;
    M2C_FIELD(var_r4, void **, 8)    = temp_r0;
    M2C_FIELD(temp_r0_2, void **, 0) = var_r4;
    M2C_FIELD(temp_r0_2, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0_2, u32 *, 0xC) = (u32) M2C_FIELD(arg0, u32 *, 0xC);
    M2C_FIELD(temp_r0_2, u32 *, 8)   = temp_r2;
    return M2C_FIELD(var_r4, void **, 8);
}
