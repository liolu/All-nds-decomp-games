/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0210f014(); /* extern */
M2C_UNK func_0210f5e0(); /* extern */

void func_02028ea4(void) {
    *(u16 *) 0x04000060 &= 0xCFEF;
    *(s32 *) 0x04000540 = 1;
    func_0210f014(0x2BEA, 0, 0x7FFF, 0x3F, 0);
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_0210f5e0(0, -0xC0, 0, 0x100, 1, 0x2000, 0x1000, 1, 0);
    *(s32 *) 0x0400044C = 0;
}
