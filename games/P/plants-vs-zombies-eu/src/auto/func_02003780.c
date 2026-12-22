/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003748();                   /* extern */
extern M2C_UNK data_020fe4ae;

void func_02003780(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02003748(&data_020fe4ae);
}
