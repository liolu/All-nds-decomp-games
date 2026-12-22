/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020acee0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r2;
    void *temp_r2_2;

    M2C_FIELD(arg0, s32 *, 0x650) = arg1;
    M2C_FIELD(arg0, s32 *, 0x654) = arg2;
    temp_r2                       = M2C_FIELD(arg0, void **, 8);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0)                     = (s32) M2C_FIELD(arg0, s32 *, 0x650);
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x654);
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, s32 *, 0)                     = (s32) (M2C_FIELD(arg0, s32 *, 0x650) + 0x40000);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x654);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 4) + 0x8000);
}
