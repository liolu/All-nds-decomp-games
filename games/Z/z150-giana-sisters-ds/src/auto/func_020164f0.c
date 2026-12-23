/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02016500();                            /* extern */
extern M2C_UNK data_02064590;

void func_020164f0(s32 arg0) {
    M2C_FIELD(&data_02064590, s32 *, 0x14) = arg0;
    func_02016500();
}
