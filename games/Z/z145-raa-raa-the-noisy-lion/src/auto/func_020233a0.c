/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ef14();                       /* extern */
M2C_UNK func_02023244();                            /* extern */
extern M2C_UNK data_0207d9a0;
extern M2C_UNK func_020233f0;

s32 func_020233a0(void) {
    if ((u32) (M2C_FIELD(&data_0207d9a0, s32 *, 0x20) - 4) <= 2U) {
        return 1;
    }
    if (func_0200ef14(&func_020233f0) == 2) {
        M2C_FIELD(&data_0207d9a0, s16 *, 0xE) = 0;
        M2C_FIELD(&data_0207d9a0, s16 *, 0xC) = 1;
        return 1;
    }
    func_02023244();
    return 0;
}
