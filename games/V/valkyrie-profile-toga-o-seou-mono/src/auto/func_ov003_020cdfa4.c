#include "m2c.h"

M2C_UNK func_02080104();                            /* extern */

void func_ov003_020cdfa4(void *arg0, s8 arg1) {
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg0, void **, 0xD0);
    M2C_FIELD(temp_r3, s8 *, 0x1C) = arg1;
    M2C_FIELD(temp_r3, s8 *, 0x1A) = 1;
    func_02080104(arg0);
}
