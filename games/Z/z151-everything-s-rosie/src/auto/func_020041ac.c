/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004174();                   /* extern */
extern M2C_UNK data_0207682e;

void func_020041ac(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02004174(&data_0207682e);
}
