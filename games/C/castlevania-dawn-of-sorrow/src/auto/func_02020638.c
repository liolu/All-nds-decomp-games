/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008cc0();                     /* extern */
s32 func_02018428();                             /* extern */
M2C_UNK func_020184c4();                            /* extern */

void func_02020638(void) {
    if (func_02018428(0x16B) == 0) {
        return;
    }
    func_020184c4();
    func_02008cc0(0);
}
