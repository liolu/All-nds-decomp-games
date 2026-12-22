/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ef14();                       /* extern */
M2C_UNK func_02022f6c();                            /* extern */
extern M2C_UNK data_0207a420;
extern M2C_UNK func_02023118;

s32 func_020230c8(void) {
    if ((u32) (M2C_FIELD(&data_0207a420, s32 *, 0x20) - 4) <= 2U) {
        return 1;
    }
    if (func_0200ef14(&func_02023118) == 2) {
        M2C_FIELD(&data_0207a420, s16 *, 0xE) = 0;
        M2C_FIELD(&data_0207a420, s16 *, 0xC) = 1;
        return 1;
    }
    func_02022f6c();
    return 0;
}
