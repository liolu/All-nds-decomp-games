/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201f3fc();                   /* extern */
extern M2C_UNK data_0205fda4;

void func_0201f5e0(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_0201f3fc(&data_0205fda4);
}
