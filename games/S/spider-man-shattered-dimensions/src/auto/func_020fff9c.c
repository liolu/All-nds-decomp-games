/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020fffb8();                         /* extern */
M2C_UNK func_02101c48();                         /* extern */
extern M2C_UNK data_0216379c;

void func_020fff9c(void) {
    func_02101c48(1);
    M2C_FIELD(&data_0216379c, s32 *, 0xC) = 1;
    func_020fffb8(1);
}
