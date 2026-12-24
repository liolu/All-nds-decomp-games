/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cbacc();
void func_020caf40(void *arg0) {
    s32 var_r4;
    void **temp_r0;
    void *var_r5;

    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    var_r5                       = arg0;
    do {
        if (var_r4 != 0) {
            temp_r0 = M2C_FIELD(var_r5, void ***, 0x14);
            if (temp_r0 != NULL) {
                if (temp_r0 != NULL) {
                    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
                }
                M2C_FIELD(var_r5, void ***, 0x14) = NULL;
            }
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0xB);
    M2C_FIELD(arg0, void **, 0x14) = (void *) (arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x46)    = 0;
    M2C_FIELD(arg0, s8 *, 0x47)    = 0;
    M2C_FIELD(arg0, s8 *, 0)       = 0;
    M2C_FIELD(arg0, s8 *, 1)       = 0;
    M2C_FIELD(arg0, s8 *, 0x4A)    = 1;
    M2C_FIELD(arg0, s16 *, 0x44)   = 0;
    func_020cbacc((s32) arg0, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s8 *, 0x4E) = 0;
}
