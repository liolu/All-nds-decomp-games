/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020decf4;

u16 func_02007670(s32 arg0) {
    return M2C_FIELD((data_020decf4 + (arg0 << 5)), u16 *, 0x18);
}
