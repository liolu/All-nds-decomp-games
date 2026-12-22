/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
void *func_0204a6e8();                              /* extern */
extern M2C_UNK data_020e6bb0;

s32 func_0204a924(void) {
    s32 var_r5;
    void *temp_r0;

    var_r5  = 0;
    temp_r0 = func_0204a6e8();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x3A04) = func_0202e130(&data_020e6bb0);
        var_r5                            = 1;
        M2C_FIELD(temp_r0, s32 *, 0x1E10) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1E10) | 8);
    }
    return var_r5;
}
