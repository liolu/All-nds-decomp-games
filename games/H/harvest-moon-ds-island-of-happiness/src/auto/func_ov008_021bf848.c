#include "m2c.h"

extern void *data_ov008_021fd3a4;

u8 func_ov008_021bf848(void) {
    if (data_ov008_021fd3a4 != NULL) {
        return M2C_FIELD(data_ov008_021fd3a4, u8 *, 0x2C);
    }
    return 0U;
}
