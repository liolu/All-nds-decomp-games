/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_020be080;

void *func_020bfd6c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    void **var_r1;
    void **var_r1_2;
    void *temp_r0_2;
    void *temp_r0_4;
    void *var_r2;
    void *var_r2_2;

    func_020db86c(arg0 + 0x10, 3, 0x20, &func_020be080);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        var_r1 = M2C_FIELD(arg0, void ***, 0x98);
        if (var_r1 != NULL) {
            var_r2    = *var_r1;
            temp_r0_2 = arg0 + 0x98;
            if (var_r2 != temp_r0_2) {
                do {
                    var_r1 = var_r2 + 4;
                    var_r2 = M2C_FIELD(var_r2, void **, 4);
                } while (var_r2 != temp_r0_2);
            }
            *var_r1 = M2C_FIELD(arg0, void **, 0x9C);
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x88);
    if ((temp_r0_3 != 0) && (temp_r0_3 == 1)) {
        var_r1_2 = M2C_FIELD(arg0, void ***, 0x8C);
        if (var_r1_2 != NULL) {
            var_r2_2  = *var_r1_2;
            temp_r0_4 = arg0 + 0x8C;
            if (var_r2_2 != temp_r0_4) {
                do {
                    var_r1_2 = var_r2_2 + 4;
                    var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
                } while (var_r2_2 != temp_r0_4);
            }
            *var_r1_2 = M2C_FIELD(arg0, void **, 0x90);
        }
    }
    return arg0;
}
