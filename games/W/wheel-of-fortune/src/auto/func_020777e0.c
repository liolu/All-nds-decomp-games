/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02077f50();                    /* extern */
void **func_020958f4();                     /* extern */
void **func_020a291c(); /* extern */
extern M2C_UNK data_020dad4c;
extern M2C_UNK data_020dae78;

void func_020777e0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r4;
    void **var_r0_4;

    var_r4 = arg1;
    func_02077f50(arg0 + 0x34, arg1 - 0x41);
    var_r0 = var_r4;
    if ((var_r4 >= 0x61) && (var_r4 <= 0x7A)) {
        var_r0 = (s32) (s8) (var_r0 - 0x20);
    }
    if ((var_r0 >= 0x41) && (var_r0 <= 0x5A)) {
        var_r0_2 = ((var_r0 - 0x41) << 0x18) + 0x415F5F5F;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        if ((var_r4 >= 0x61) && (var_r4 <= 0x7A)) {
            var_r4 = (s32) (s8) (var_r4 - 0x20);
        }
        if ((var_r4 >= 0x41) && (var_r4 <= 0x5A)) {
            var_r1 = ((var_r4 - 0x41) << 0x18) + 0x415F5F5F;
        } else {
            var_r1 = 0;
        }
        var_r0_3 = M2C_FIELD(arg0, s32 *, 0x20);
        if (var_r0_3 != 0) {
            var_r0_3 -= 4;
        }
        var_r0_4 = func_020958f4(var_r0_3 + 8, var_r1);
        if (var_r0_4 != NULL) {
            var_r0_4 = func_020a291c(var_r0_4, &data_020dad4c, &data_020dae78, -1);
        }
        var_r1_2 = 1;
        if (arg2 != 0) {
            var_r1_2 = 0;
        }
        M2C_FIELD(*var_r0_4, M2C_UNK(**)(void **, s32), 0x44)(var_r0_4, var_r1_2);
    }
}
