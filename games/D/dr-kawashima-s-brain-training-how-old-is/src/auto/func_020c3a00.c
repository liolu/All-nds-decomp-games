/* compiler: 1.2/sp3 */
#include "m2c.h"

u16 func_020c3a00(s32 arg0, s32 arg1) {
    return *(u16 *) ((s8 *) (arg1 * 2) + (arg0 + M2C_FIELD(arg0, s32 *, 0x14)));
}
