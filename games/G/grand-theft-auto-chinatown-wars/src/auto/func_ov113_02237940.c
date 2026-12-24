/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053864();                            /* extern */
M2C_UNK func_ov113_02236f00();           /* extern */
extern M2C_UNK data_0217216c;

void func_ov113_02237940(void *arg0) {
    func_02053864();
    if ((M2C_FIELD(arg0, s32 *, 0xA0) == 1) &&
        (((u32) M2C_FIELD(&data_0217216c, u16 *, 0xA) < 0x46U) || ((u32) M2C_FIELD(&data_0217216c, u16 *, 8) < 0xA8U))) {
        func_ov113_02236f00(arg0, 0);
    }
}
