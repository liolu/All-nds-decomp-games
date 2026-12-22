/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_02001034();                            /* extern */
M2C_UNK func_02001090();                            /* extern */
M2C_UNK func_02001134();                            /* extern */
M2C_UNK func_0210dc94();                /* extern */
M2C_UNK func_0210dd50();                            /* extern */

void func_020011ec(void) {
    *(u16 *) 0x04000204 |= 0x8000;
    func_02001134();
    func_02001090();
    func_02001034();
    VBlankIntrWait();
    func_0210dc94(0x0400006C, 0x10);
    func_0210dc94(0x0400106C, 0x10);
    func_0210dd50();
    *(s32 *) 0x04001000 |= 0x10000;
}
