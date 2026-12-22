/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200387c();                   /* extern */
extern M2C_UNK data_020fe4b6;

void func_02003a38(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_0200387c(&data_020fe4b6);
}
