/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_ov001_0215f694;
extern M2C_UNK data_ov001_021715f4;

void func_ov001_0209e7f8(s8 arg0) {
    data_ov001_0215f694                      = arg0;
    M2C_FIELD(&data_ov001_021715f4, s8 *, 1) = 6;
}
