#include "m2c.h"

M2C_UNK func_0208ffbc();                         /* extern */

void func_0206a608(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x19) == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 4)    = NULL;
    }
    func_0208ffbc(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, u8 *, 0x19) = 1U;
}
