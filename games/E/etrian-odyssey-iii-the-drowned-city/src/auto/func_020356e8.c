/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02035600();                   /* extern */
extern M2C_UNK data_0210ea9e;

void func_020356e8(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02035600(&data_0210ea9e);
}
