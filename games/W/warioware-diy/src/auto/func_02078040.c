#include "m2c.h"

M2C_UNK func_0205122c();                       /* extern */
s32 func_020775b4(); /* extern */

s32 func_02078040(void *arg0) {
    s32 *sp8;
    s32 sp4;
    s32 *temp_r4;
    s32 temp_r0;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 8);
    temp_r4 = M2C_FIELD(arg0, s32 **, 0xC);
    temp_r0 = func_020775b4(arg0, &sp8, &sp4, M2C_FIELD(temp_r3, s32 *, 8), M2C_FIELD(temp_r3, s32 *, 4));
    if (temp_r0 == 0) {
        if ((sp8 != NULL) && (sp4 > 0)) {
            *temp_r4 = *sp8;
        } else {
            *temp_r4 = 0;
        }
    }
    func_0205122c(sp8);
    return temp_r0;
}
