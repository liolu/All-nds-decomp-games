/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219be00;

u8 func_ov001_021135d0(void) {
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == M2C_FIELD(&data_ov001_0219be00, s8 *, 5)) {
        return 0U;
    }
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == (M2C_FIELD(&data_ov001_0219be00, s8 *, 5) + 1)) {
        return 0U;
    }
    return (u8) M2C_FIELD(&data_ov001_0219be00, s8 *, 8);
}
