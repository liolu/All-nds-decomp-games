/* compiler: dsi/1.2 */
#include "m2c.h"

extern u8 data_0204b9f0;
extern u8 data_0204b9f1;
extern u8 data_0204b9f2;
extern M2C_UNK data_ov001_0219be00;

u8 func_ov001_02113588(void) {
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == M2C_FIELD(&data_ov001_0219be00, s8 *, 5)) {
        return data_0204b9f1;
    }
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == (M2C_FIELD(&data_ov001_0219be00, s8 *, 5) + 1)) {
        return data_0204b9f0;
    }
    return data_0204b9f2;
}
