/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02032ed0();                       /* extern */
void *func_ov002_02140d4c();                        /* extern */
extern M2C_UNK data_ov002_021446a0;

void func_ov002_0213eb98(void) {
    void *temp_r4;

    temp_r4                          = func_ov002_02140d4c();
    M2C_FIELD(temp_r4, s32 *, 0x4AC) = func_02032ed0(&data_ov002_021446a0);
}
