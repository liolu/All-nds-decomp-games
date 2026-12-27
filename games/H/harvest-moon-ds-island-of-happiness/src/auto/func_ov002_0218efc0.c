#include "m2c.h"

s32 func_020418bc();                          /* extern */
u32 func_0208686c();                                /* extern */
extern void *data_02115210;

s32 func_ov002_0218efc0(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x7BC);
    if (temp_r0 == NULL) {
        return 1;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x18) >= 0xA) {
        return 1;
    }
    if (M2C_FIELD(data_02115210, s8 *, 0xC7B8) == 1) {
        return 1;
    }
    if ((func_0208686c() >= 7U) && (func_0208686c() <= 9U)) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x380) != -1) {
        return 1;
    }
    if (func_020418bc(arg0 + 0x14) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0x7A4);
        if ((temp_r0_2 != NULL) && ((u32) (M2C_FIELD(temp_r0_2, s32 *, 0x224) - 0x15) <= 4U)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
