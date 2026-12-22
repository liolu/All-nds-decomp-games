/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 func_ov000_02214d70();                   /* extern */
extern M2C_UNK data_020e3b14;

s32 func_020414e8(void) {
    if ((u32) M2C_FIELD(&data_020e3b14, u16 *, 0x5C) <= func_ov000_02214d70(0xF)) {
        return 1;
    }
    return 0;
}
