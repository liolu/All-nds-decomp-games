/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov170_02235678();
void func_ov170_02238234();
extern M2C_UNK data_021e1a3c;

s32 func_ov170_022356a4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return 0;
    }
    var_r0 = arg1 - M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r0 <= 0) {
        var_r0 = 0 - var_r0;
    }
    if (var_r0 <= 0xA) {
        var_r0_2 = arg2 - ((s32) M2C_FIELD(arg0, s32 *, 0xC) >> 0xC);
        if (var_r0_2 <= 0) {
            var_r0_2 = 0 - var_r0_2;
        }
        if (var_r0_2 <= 0xA) {
            temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
            if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0x9C) == 0x37)) {
                func_ov170_02235678((s32) arg0);
                func_ov170_02238234((s32) temp_r4, M2C_FIELD(arg0, s32 *, 0x10), (s32) M2C_FIELD(arg0, s32 *, 0xC) >> 0xC,
                                    (s32) M2C_FIELD(arg0, u8 *, 5));
                return 1;
            }
        }
    }
    return 0;
}
