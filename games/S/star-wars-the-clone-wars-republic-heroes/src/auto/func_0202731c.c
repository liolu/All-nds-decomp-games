/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02027370();                                /* extern */
void *func_0206ab28();                           /* extern */

s32 func_0202731c(void *arg0, void *arg1) {
    void *temp_r0;

    if (func_02027370() == 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(arg1, s32 *, 0) != 5) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    }
    temp_r0 = func_0206ab28(0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(temp_r0, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 8);
    }
    M2C_FIELD(temp_r0, void **, 0)                     = (void *) M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_r0, void **, 4)                     = arg0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 4) = temp_r0;
    M2C_FIELD(arg0, void **, 0)                        = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x30)                       = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x34)                       = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x38)                       = (s32) M2C_FIELD(arg1, s32 *, 8);
    return 1;
}
