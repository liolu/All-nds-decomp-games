/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02016d10();              /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK data_ov001_0224c1e0;

s32 func_ov001_02135c04(void) {
    if (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) != 4) {
        return 0;
    }
    func_ov001_02134c34(6);
    if (func_02016d10(&data_ov001_0224c1e0, 0xD) == 0) {
        return 1;
    }
    func_ov001_02134c98();
    return 0;
}
