/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_020c36dc;

s32 func_02059800(void) {
    if (data_020c36dc != NULL) {
        return M2C_FIELD(data_020c36dc, s32 *, 0x10);
    }
    return 0;
}
