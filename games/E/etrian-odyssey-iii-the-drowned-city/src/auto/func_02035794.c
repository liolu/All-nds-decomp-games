/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02035600();                   /* extern */
extern M2C_UNK data_0210eaa6;

void func_02035794(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02035600(&data_0210eaa6);
}
