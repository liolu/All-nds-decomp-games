/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov000_0208ec4c;

void func_ov000_02071564(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov000_0208ec4c, s32 *, 0x10) = arg0;
    M2C_FIELD(&data_ov000_0208ec4c, s32 *, 0x14) = arg1;
}
