/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 func_ov000_02214d70();                   /* extern */
extern M2C_UNK data_020e3b14;

s32 func_020415b0(void) {
    if (((u32) M2C_FIELD(&data_020e3b14, u16 *, 0x4A) <= func_ov000_02214d70(0xC)) &&
        ((u32) M2C_FIELD(&data_020e3b14, u16 *, 0x50) <= func_ov000_02214d70(0xD)) &&
        ((u32) M2C_FIELD(&data_020e3b14, u16 *, 0x56) <= func_ov000_02214d70(0xE))) {
        return 1;
    }
    return 0;
}
