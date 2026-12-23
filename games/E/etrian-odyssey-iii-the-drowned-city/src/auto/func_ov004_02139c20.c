/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                            /* extern */
extern M2C_UNK data_ov004_021456e8;

void func_ov004_02139c20(void) {
    if (M2C_FIELD(&data_ov004_021456e8, s32 *, 4) == 0) {
        return;
    }
    func_0202e430();
    M2C_FIELD(&data_ov004_021456e8, s32 *, 4) = 0;
}
