/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02031c68(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 0x8A7C) << 0x17) >> 0x1F) == 1) {
        return 1;
    }
    return 0;
}
