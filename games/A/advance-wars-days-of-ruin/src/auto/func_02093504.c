#include "m2c.h"

M2C_UNK func_02091ecc();                         /* extern */
s32 func_020a8c10();                                /* extern */

s32 func_02093504(void *arg0) {
    s16 temp_r5;
    s32 var_r6;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    temp_r5 = M2C_FIELD(temp_r1, s16 *, 0xA);
    var_r6  = M2C_FIELD(temp_r1, s32 *, 0xC);
    func_02091ecc((s16) M2C_FIELD(temp_r1, s16 *, 8) >> 1);
    if ((temp_r5 != func_020a8c10()) && (var_r6 > 0)) {
        do {
            var_r6 -= 1;
            M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
        } while (var_r6 > 0);
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
