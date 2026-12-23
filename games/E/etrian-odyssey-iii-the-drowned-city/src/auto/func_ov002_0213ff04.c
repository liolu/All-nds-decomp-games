/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
void *func_ov002_02140d4c();                        /* extern */
extern M2C_UNK data_ov002_021446ec;

void func_ov002_0213ff04(void) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_ov002_02140d4c();
    if (M2C_FIELD(temp_r0, s32 *, 0x418) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x418) = func_0202e130(&data_ov002_021446ec);
}
