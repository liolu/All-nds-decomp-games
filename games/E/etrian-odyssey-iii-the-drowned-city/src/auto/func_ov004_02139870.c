/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
void *func_ov004_02136d78();                        /* extern */
extern M2C_UNK data_ov004_021412fc;

void func_ov004_02139870(void) {
    void *temp_r4;

    temp_r4                         = func_ov004_02136d78();
    M2C_FIELD(temp_r4, s32 *, 0xA0) = func_0202e130(&data_ov004_021412fc);
}
