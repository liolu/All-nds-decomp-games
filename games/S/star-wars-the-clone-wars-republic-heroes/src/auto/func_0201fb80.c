/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0200febc(); /* extern */
M2C_UNK func_0201bdec();                         /* extern */
M2C_UNK func_0204d9a8();                      /* extern */
M2C_UNK func_02066290();           /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a204c;
extern M2C_UNK data_020ad960;
extern M2C_UNK data_020ba0a0;

s32 func_0201fb80(void *arg0) {
    s32 sp14;
    s32 temp_r4;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r1;

    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r4;
    if (M2C_FIELD(M2C_FIELD(&data_020ad960, void **, 4), u8 *, 3) == M2C_FIELD((arg0 + (temp_r4 * 4)), s32 *, 0x14)) {
        func_0201bdec(M2C_FIELD(&data_020ad960, s32 *, 0));
        func_0204d9a8(M2C_FIELD(&data_020ad960, void **, 4));
        temp_r0 = func_0206ab28(8);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a204c;
            M2C_FIELD(temp_r0, s8 *, 4)       = 0;
        }
        temp_r0_2 = func_0206ab28(0x1C);
        var_r1    = temp_r0_2;
        if (var_r1 != NULL) {
            sp14   = 0x1000;
            var_r1 = func_0200febc(temp_r0_2, temp_r0, 1, 1, 1, 0x3C, 0, &sp14, 0);
        }
        func_02066290(&data_020ba0a0, var_r1);
    }
    return 0;
}
