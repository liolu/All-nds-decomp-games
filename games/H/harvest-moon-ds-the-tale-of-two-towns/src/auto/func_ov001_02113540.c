/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_0204b9f0;
extern s8 data_0204b9f1;
extern s8 data_0204b9f2;
extern M2C_UNK data_ov001_0219be00;

void func_ov001_02113540(s8 arg0) {
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == M2C_FIELD(&data_ov001_0219be00, s8 *, 5)) {
        data_0204b9f1 = arg0;
        return;
    }
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 8) == (M2C_FIELD(&data_ov001_0219be00, s8 *, 5) + 1)) {
        data_0204b9f0 = arg0;
        return;
    }
    data_0204b9f2 = arg0;
}
