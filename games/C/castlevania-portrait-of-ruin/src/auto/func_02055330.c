/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202dca0();                     /* extern */

s32 func_02055330(void) {
    func_0202dca0(0);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1C00;
    return 1;
}
