/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK memcpy(s32, s32, s32);               /* extern */

s32 func_ov000_021c5d70(void *arg0) {
    memcpy(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    return 0;
}
