/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003748();                   /* extern */
extern M2C_UNK data_020fe4b6;

void func_0200382c(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02003748(&data_020fe4b6);
}
