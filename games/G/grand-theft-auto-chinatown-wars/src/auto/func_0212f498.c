/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0212e3dc();                              /* extern */

void func_0212f498(void *arg0) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r3;
    void *temp_r3_2;
    void *var_r0;

    temp_r0 = func_0212e3dc();
    temp_r1 = M2C_FIELD(temp_r0, void **, 0x2270);
    if ((arg0 != NULL) && (temp_r1 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        var_r0 = M2C_FIELD(temp_r1, void **, 4);
        if (var_r0 != NULL) {
        loop_4:
            if (var_r0 == arg0) {
                temp_r3 = M2C_FIELD(var_r0, void **, 8);
                temp_r2 = M2C_FIELD(var_r0, void **, 0xC);
                if (temp_r3 != NULL) {
                    M2C_FIELD(temp_r3, void **, 0xC) = temp_r2;
                } else {
                    M2C_FIELD(temp_r1, void **, 4) = temp_r2;
                }
                temp_r3_2 = M2C_FIELD(var_r0, void **, 0xC);
                temp_r2_2 = M2C_FIELD(var_r0, void **, 8);
                if (temp_r3_2 != NULL) {
                    M2C_FIELD(temp_r3_2, void **, 8) = temp_r2_2;
                } else {
                    M2C_FIELD(temp_r1, void **, 8) = temp_r2_2;
                }
            } else {
                var_r0 = M2C_FIELD(var_r0, void **, 0xC);
                if (var_r0 != NULL) {
                    goto loop_4;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0xC)    = 0;
        M2C_FIELD(arg0, void **, 8)    = (void *) M2C_FIELD(temp_r1, void **, 8);
        M2C_FIELD(temp_r1, void **, 8) = arg0;
        temp_r2_3                      = M2C_FIELD(arg0, void **, 8);
        if (temp_r2_3 != NULL) {
            M2C_FIELD(temp_r2_3, void **, 0xC) = arg0;
        } else {
            M2C_FIELD(temp_r1, void **, 4) = arg0;
        }
        if (var_r0 == NULL) {
            M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(temp_r1, s32 *, 0);
            M2C_FIELD(temp_r1, s32 *, 0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0) + 1);
        }
    }
}
