/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_0205bfcc();                            /* extern */

void func_02000f9c(void) {
    VBlankIntrWait();
    func_0205bfcc();
    *(s32 *) 0x04001000 |= 0x10000;
}
