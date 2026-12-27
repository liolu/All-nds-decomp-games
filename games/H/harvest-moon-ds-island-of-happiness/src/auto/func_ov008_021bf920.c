#include "m2c.h"

extern void *data_ov008_021fd3a4;

s32 func_ov008_021bf920(void) {
    if (data_ov008_021fd3a4 != NULL) {
        return M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x24);
    }
    return 0;
}
