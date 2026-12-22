/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02008cc0();                     /* extern */
s32 func_0201840c();                                /* extern */
M2C_UNK func_02020638();                            /* extern */

void func_020416a8(void) {
    if (func_0201840c() != 0) {
        func_02020638();
        return;
    }
    func_02008cc0(0);
}
