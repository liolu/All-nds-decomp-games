#include "m2c.h"

s32 func_0207c624();                       /* extern */
extern M2C_UNK data_02110114;
extern u8 data_02167156;
extern u8 data_02167169;
extern void *data_ov000_021f6240;

s32 func_020b5c7c(void) {
    if (data_02167156 & 1) {
        return 0;
    }
    if (data_02167169 != 0) {
        return 0;
    }
    if (func_0207c624(&data_02110114) != 6) {
        return 0;
    }
    if ((data_ov000_021f6240 != NULL) && (M2C_FIELD(data_ov000_021f6240, u8 *, 0x18) == 0)) {
        return 0;
    }
    return 1;
}
