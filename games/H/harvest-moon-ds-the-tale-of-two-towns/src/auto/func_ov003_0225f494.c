/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02265c08(); /* extern */
extern M2C_UNK data_ov003_022abb2c;
extern M2C_UNK func_ov003_0225f460;
extern M2C_UNK func_ov003_0225f470;
extern M2C_UNK func_ov003_0225f484;

void func_ov003_0225f494(void) {
    if (M2C_FIELD(&data_ov003_022abb2c, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(&data_ov003_022abb2c, s32 *, 4) =
        func_ov003_02265c08(8, 0x64, 2, &func_ov003_0225f460, &func_ov003_0225f470, &func_ov003_0225f484);
}
