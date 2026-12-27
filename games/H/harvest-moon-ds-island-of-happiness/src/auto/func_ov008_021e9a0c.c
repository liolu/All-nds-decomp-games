#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
extern M2C_UNK data_ov008_021f9f7c;
extern M2C_UNK data_ov008_021f9fd0;
extern M2C_UNK data_ov008_021f9fdc;

s32 func_ov008_021e9a0c(void *arg0) {
    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f9fdc, &data_ov008_021f9fd0, &data_ov008_021f9f7c, 0x1D7);
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}
