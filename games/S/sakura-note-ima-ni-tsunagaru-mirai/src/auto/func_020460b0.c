#include "m2c.h"

s32 func_020443f4();                     /* extern */

void func_020460b0(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0xBC);
    if (temp_r1 == NULL) {
        return;
    }
    if (func_020443f4(arg0, M2C_FIELD(temp_r1, s32 *, 0x11C)) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x128) = 0;
    }
}
