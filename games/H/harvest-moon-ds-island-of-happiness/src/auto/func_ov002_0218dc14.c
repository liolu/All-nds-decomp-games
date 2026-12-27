#include "m2c.h"

M2C_UNK func_0206a5d4();                         /* extern */
M2C_UNK func_02078754();                      /* extern */

void func_ov002_0218dc14(void *arg0) {
    void *temp_r1;

    func_0206a5d4(M2C_FIELD(arg0, s32 *, 0x7A0));
    temp_r1 = M2C_FIELD(arg0, void **, 0x7A4);
    if (temp_r1 == NULL) {
        return;
    }
    M2C_FIELD(temp_r1, s8 *, 0x641) = 1;
    func_02078754(M2C_FIELD(arg0, void **, 0x7A4));
}
