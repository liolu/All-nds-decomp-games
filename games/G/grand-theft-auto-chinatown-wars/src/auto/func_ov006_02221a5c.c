/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02096f0c();
void func_02008370();
extern M2C_UNK data_021e4bd8;
extern void *data_027e06f8;

void func_ov006_02221a5c(void *arg0) {
    M2C_UNK sp0;
    u32 var_r6;
    void *temp_r4;
    void **var_r5;

    sp0 = arg0;
    func_02096f0c((s32) &data_021e4bd8);
    var_r5 = &data_027e06f8;
    var_r6 = 0;
    do {
        temp_r4 = *var_r5;
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, s32 *, 0x1F0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1F0) | 0x80);
            func_02008370((s32) (temp_r4 + 0xE94), 0xF);
            func_02008370((s32) (temp_r4 + 0xEAC), 0xF);
        }
        var_r6 += 1;
        var_r5 = (void **) ((s8 *) var_r5 + 4);
    } while (var_r6 < 2U);
    M2C_FIELD(sp0, s32 *, 0x6C) = 4;
}
