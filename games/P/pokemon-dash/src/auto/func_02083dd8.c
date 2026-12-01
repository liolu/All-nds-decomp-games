/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void *func_02082044(M2C_UNK);                       /* extern */
extern void *data_020d6f60;
extern void *data_020d6f64;
extern void *data_020d6f68;

void func_02083dd8(void) {
    s32 var_r3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r1;

    temp_r0 = func_02082044(0x48);
    if (temp_r0 != NULL) {
        var_r3                       = 0;
        M2C_FIELD(temp_r0, s16 *, 0) = 0;
        M2C_FIELD(temp_r0, s16 *, 2) = 0;
        M2C_FIELD(temp_r0, s16 *, 4) = 0;
        M2C_FIELD(temp_r0, s16 *, 6) = 0;
        do {
            temp_r1                      = temp_r0 + (var_r3 * 4);
            M2C_FIELD(temp_r1, s32 *, 8) = 0;
            var_r3 += 1;
        } while (var_r3 < 0x10);
    }
    data_020d6f64 = temp_r0;
    temp_r0_2     = func_02082044(8);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, s16 *, 0) = 0;
        M2C_FIELD(temp_r0_2, s16 *, 2) = 0;
        M2C_FIELD(temp_r0_2, s16 *, 4) = 0;
        M2C_FIELD(temp_r0_2, s16 *, 6) = 0;
    }
    data_020d6f60 = temp_r0_2;
    temp_r0_3     = func_02082044(8);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, s16 *, 0) = 0;
        M2C_FIELD(temp_r0_3, s16 *, 2) = 0;
        M2C_FIELD(temp_r0_3, s16 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s16 *, 6) = 0;
    }
    data_020d6f68 = temp_r0_3;
}
