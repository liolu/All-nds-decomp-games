/* compiler: 2.0/sp1p5 -pid */
#include "m2c.h"

void func_020b8ae0(void *arg0, void *arg1) {
    void *temp_r0;
    void *temp_r2;
    void *temp_r3;

    temp_r0 = ((s8 *) arg0 + 0x5EB0);
    if (M2C_FIELD(temp_r0, s32 *, 8) == 0) {
        return;
    }
    temp_r3 = M2C_FIELD(arg1, void **, 8);
    temp_r2 = M2C_FIELD(arg1, void **, 0xC);
    if (temp_r3 == NULL) {
        if (temp_r2 != NULL) {
            M2C_FIELD(arg0, void **, 0x5EB0)                     = temp_r2;
            M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 8) = NULL;
        } else {
            M2C_FIELD(arg0, void **, 0x5EB0) = NULL;
            M2C_FIELD(temp_r0, void **, 4)   = NULL;
        }
    } else if (temp_r2 != NULL) {
        M2C_FIELD(temp_r3, void **, 0xC)                     = temp_r2;
        M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 8) = (void *) M2C_FIELD(arg1, void **, 8);
    } else {
        M2C_FIELD(temp_r3, void **, 0xC) = NULL;
        M2C_FIELD(temp_r0, void **, 4)   = (void *) M2C_FIELD(arg1, void **, 8);
    }
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(temp_r0, s32 *, 8) - 1);
}
