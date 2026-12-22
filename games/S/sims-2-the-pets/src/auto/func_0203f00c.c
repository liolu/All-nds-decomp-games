/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203ee4c();       /* extern */

void func_0203f00c(M2C_UNK arg0, void *arg1, void *arg2) {
    void *var_r0;
    void *var_r1;

    func_0203ee4c(arg0, M2C_FIELD(arg1, s32 *, 0), 0);
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    if ((s32) M2C_FIELD(arg1, s32 *, 4) > 0) {
        return;
    }
    if (arg2 != NULL) {
        var_r0 = M2C_FIELD(arg2, void **, 0);
        var_r1 = NULL;
        if (var_r0 != NULL) {
        loop_4:
            if (var_r0 == arg1) {
                if (var_r1 == NULL) {
                    M2C_FIELD(arg2, void **, 0) = (void *) M2C_FIELD(var_r0, void **, 0xC);
                } else {
                    M2C_FIELD(var_r1, void **, 0xC) = (void *) M2C_FIELD(var_r0, void **, 0xC);
                }
                M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg2, s32 *, 4) - 1);
            } else {
                var_r1 = var_r0;
                var_r0 = M2C_FIELD(var_r0, void **, 0xC);
                if (var_r0 != NULL) {
                    goto loop_4;
                }
            }
        }
    }
    M2C_FIELD(arg1, s32 *, 0)   = 0;
    M2C_FIELD(arg1, s32 *, 4)   = 0;
    M2C_FIELD(arg1, s32 *, 8)   = 0;
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
}
