#include "m2c.h"

M2C_UNK func_ov002_020eb90c(); /* extern */

void func_ov002_020d4bd0(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    M2C_FIELD(arg0, s16 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CA)  = 0;
    temp_r0                       = M2C_FIELD(arg0, void **, 0x1C0);
    if (temp_r0 == NULL) {
        return;
    }
    func_ov002_020eb90c(temp_r0, 0, 0, 0);
    temp_r1                         = M2C_FIELD(arg0, void **, 0x1C0);
    M2C_FIELD(temp_r1, s8 *, 0x38)  = 0;
    M2C_FIELD(temp_r1, s16 *, 0x40) = 1;
}
