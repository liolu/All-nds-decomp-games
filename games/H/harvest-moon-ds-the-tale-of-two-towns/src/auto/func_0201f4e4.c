/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201f3fc();                   /* extern */
extern M2C_UNK data_0205fd9a;

void func_0201f4e4(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_0201f3fc(&data_0205fd9a);
}
