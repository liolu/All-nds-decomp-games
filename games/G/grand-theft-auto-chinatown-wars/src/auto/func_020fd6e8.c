/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();
void func_020a1d90();
extern void *data_027e06f8;

void func_020fd6e8(void *arg0, s32 arg1) {
    s16 temp_r1;
    s16 temp_r7;
    s32 var_r6;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x70);
    if (temp_r4 != NULL) {
        if (arg1 == 0) {
            func_020a1d90(func_020a1988(0), (s32) (temp_r4 + 4), (s32) (s16) (0 - (M2C_FIELD(temp_r4, s16 *, 0x1C) + 0x4000)),
                          (s32) M2C_FIELD(temp_r4, s16 *, 0x1E), /* extra? */ 0, /* extra? */ 1);
            return;
        }
        temp_r7 = M2C_FIELD(temp_r4, s16 *, 0x1E);
        temp_r1 = M2C_FIELD(M2C_FIELD(data_027e06f8, void **, 0xDE8), s16 *, 0xE4) - temp_r7;
        if (((s32) temp_r1 < 0) && ((s32) temp_r1 > -0xB4)) {
            var_r6 = 0;
        } else {
            var_r6 = 2;
        }
        func_020a1d90(func_020a1988(0), (s32) (temp_r4 + 4), (s32) (s16) (0 - (M2C_FIELD(temp_r4, s16 *, 0x1C) + 0x4000)),
                      (s32) temp_r7, /* extra? */ arg1, /* extra? */ var_r6);
    }
}
