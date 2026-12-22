/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004174();                   /* extern */
extern M2C_UNK data_02079db8;

void func_02004280(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02004174(&data_02079db8);
}
