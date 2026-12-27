/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0204d404;
extern M2C_UNK data_0204d644;
extern M2C_UNK data_0204d884;
extern M2C_UNK data_ov001_0219be00;

M2C_UNK *func_ov001_02113504(void) {
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == M2C_FIELD(&data_ov001_0219be00, s8 *, 5)) {
        return &data_0204d644;
    }
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == (M2C_FIELD(&data_ov001_0219be00, s8 *, 5) + 1)) {
        return &data_0204d404;
    }
    return &data_0204d884;
}
