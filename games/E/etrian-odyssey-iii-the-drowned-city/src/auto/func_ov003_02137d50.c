/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e130();                       /* extern */
extern M2C_UNK data_ov003_021653dc;

void func_ov003_02137d50(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_0202e130(&data_ov003_021653dc);
}
