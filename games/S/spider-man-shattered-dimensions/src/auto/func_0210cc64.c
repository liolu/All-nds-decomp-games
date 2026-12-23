/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210cb78();                   /* extern */
extern M2C_UNK data_02164f58;

void func_0210cc64(void) {
    *(s32 *) 0x04000000 &= 0x7FFFFFFF;
    func_0210cb78(&data_02164f58);
}
