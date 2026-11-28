/* compiler: 2.0/sp1p5 -O1,p -O2,p */
/* near start: 7 diffs with profile "2.0/sp1p5 -O1,p" */
#include "m2c.h"

M2C_UNK func_0200130c(M2C_UNK);                     /* extern */

void func_0202765c(void *arg0) {
    s32 temp_r2_2;
    s32 var_r3;
    void *temp_r2;

    M2C_FIELD(arg0, s16 *, 0x6AC) = (s16) (M2C_FIELD(arg0, s16 *, 0x6AC) + 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x50) <= 0x20) {
        var_r3 = 0;
        do {
            temp_r2                         = M2C_FIELD((arg0 + (var_r3 * 8)), void **, 0x6EC);
            M2C_FIELD(temp_r2, s16 *, 0x12) = (s16) (M2C_FIELD(temp_r2, s16 *, 0x12) - 1);
            if (var_r3 < 4) {
                temp_r2_2                         = ((var_r3 + 0x1E) * 0x14) + (M2C_FIELD(arg0, s32 *, 0x48) + 0x54);
                M2C_FIELD(temp_r2_2, s16 *, 0x12) = (s16) (M2C_FIELD(temp_r2_2, s16 *, 0x12) - 1);
            }
            var_r3 += 1;
        } while (var_r3 < 0xC);
        return;
    }
    func_0200130c(0x2B);
    M2C_FIELD(arg0, s16 *, 0x50)  = 0;
    M2C_FIELD(arg0, s16 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s16 *, 0x6AE) = 3;
}
