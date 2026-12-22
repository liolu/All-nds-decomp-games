/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020012a4(); /* extern */
extern M2C_UNK data_02141120;

s32 func_02071fe0(void) {
    s32 sp0;

    sp0 = 0;
    if (M2C_FIELD(&data_02141120, u8 *, 0x806) == 1) {
        func_020012a4(6, M2C_FIELD(&data_02141120, u8 *, 0x805), &sp0, 1);
    }
    return sp0;
}
