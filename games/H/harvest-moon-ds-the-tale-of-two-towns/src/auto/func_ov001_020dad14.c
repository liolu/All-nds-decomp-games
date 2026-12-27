/* compiler: dsi/1.2 */
#include "m2c.h"

extern s32 data_ov001_02161168;
extern M2C_UNK data_ov001_02178554;

void func_ov001_020dad14(s32 arg0) {
    data_ov001_02161168 = ((arg0 - M2C_FIELD(&data_ov001_02178554, u16 *, 0x44)) * 2) + 0x79;
}
