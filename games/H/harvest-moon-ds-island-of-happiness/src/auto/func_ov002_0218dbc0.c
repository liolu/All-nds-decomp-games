#include "m2c.h"

M2C_UNK func_0206a5d4();                         /* extern */

void func_ov002_0218dbc0(void *arg0) {
    s32 temp_r1;
    void *temp_r2;

    func_0206a5d4(M2C_FIELD(arg0, s32 *, 0x7A0));
    temp_r2 = M2C_FIELD(arg0, void **, 0x7A4);
    if (temp_r2 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x540);
    if ((temp_r1 >= 0) && (temp_r1 <= 0x63)) {
        return;
    }
    if (temp_r1 != 0x371) {
        M2C_FIELD(temp_r2, s8 *, 0x641) = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x7A4), s8 *, 0x640) = 0;
}
