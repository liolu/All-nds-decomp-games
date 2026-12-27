/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02031e78(s32 arg0, s32 arg1) {
    return (s32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 0x8A80) << 0x1A) >> 0x1A;
}
