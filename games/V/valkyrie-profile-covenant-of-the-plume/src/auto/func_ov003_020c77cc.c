#include "m2c.h"

M2C_UNK func_02080104();                            /* extern */

void func_ov003_020c77cc(void *arg0, s8 arg1) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2                          = M2C_FIELD(arg0, void **, 0xCC);
    M2C_FIELD(temp_r2, s8 *, 0x1C)   = arg1;
    M2C_FIELD(temp_r2, s8 *, 0x1A)   = 1;
    temp_r2_2                        = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_r2_2, s8 *, 0x1C) = arg1;
    M2C_FIELD(temp_r2_2, s8 *, 0x1A) = 1;
    func_02080104(arg0);
}
