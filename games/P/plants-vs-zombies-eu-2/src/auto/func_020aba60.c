/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020ab8cc_unk();                     /* extern */

s32 func_020aba60(void *arg0, M2C_UNK arg1) {
    if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14C), void **, 0x688), s32 *, 8) >= func_020ab8cc_unk(arg1)) {
        return 1;
    }
    return 0;
}
