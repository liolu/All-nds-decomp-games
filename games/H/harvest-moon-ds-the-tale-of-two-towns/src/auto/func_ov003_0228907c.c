/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02284cc8();               /* extern */
s32 func_ov003_02288ffc();                          /* extern */
extern M2C_UNK data_ov003_022ad370;

void func_ov003_0228907c(void) {
    M2C_FIELD(&data_ov003_022ad370, M2C_UNK(**)(), 0x28)();
    if (M2C_FIELD(&data_ov003_022ad370, s32 *, 0x50) == 0) {
        return;
    }
    if (func_ov003_02288ffc() != 0) {
        return;
    }
    func_ov003_02284cc8(4);
}
