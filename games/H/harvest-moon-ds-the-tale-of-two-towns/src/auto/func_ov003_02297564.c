/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_ov003_022b1364;

s32 func_ov003_02297564(void) {
    if ((data_ov003_022b1364 != NULL) && (M2C_FIELD(data_ov003_022b1364, s32 *, 4) == 5)) {
        return 1;
    }
    return 0;
}
