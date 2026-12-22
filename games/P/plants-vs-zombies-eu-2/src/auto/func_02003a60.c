/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200387c();                   /* extern */
extern M2C_UNK data_020fe498;

void func_02003a60(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_0200387c(&data_020fe498);
}
