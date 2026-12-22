/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200387c();                   /* extern */
extern M2C_UNK data_020fe490;

void func_02003988(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_0200387c(&data_020fe490);
}
