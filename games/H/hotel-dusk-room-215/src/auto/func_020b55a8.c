#include "m2c.h"

s32 func_0209a0c0();
extern M2C_UNK data_020fcba0;

void func_020b55a8(void *arg0) {
    s32 temp_ip;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    void *temp_r3;

    var_r5  = 0;
    temp_r4 = *M2C_FIELD(arg0, s32 **, 8);
    if (temp_r4 <= 0) {
        return;
    }
    var_r6 = 0;
    do {
        temp_ip = M2C_FIELD(arg0, s32 *, 0xC);
        temp_r3 = temp_ip + var_r6;
        func_0209a0c0(&data_020fcba0, (s32) * (s16 *) ((s8 *) temp_ip + var_r6), (s32) M2C_FIELD(temp_r3, s16 *, 2),
                      (s32) M2C_FIELD(temp_r3, s16 *, 4), /* extra? */ (s32) M2C_FIELD(temp_r3, s16 *, 6),
                      /* extra? */ (s32) M2C_FIELD(temp_r3, s16 *, 8), /* extra? */ (temp_r3 + 0xC),
                      /* extra? */ (s32) M2C_FIELD(temp_r3, s16 *, 0x2C), /* extra? */ (s32) M2C_FIELD(temp_r3, s16 *, 0x2E));
        var_r5 += 1;
        var_r6 += 0x30;
    } while (var_r5 < temp_r4);
}
