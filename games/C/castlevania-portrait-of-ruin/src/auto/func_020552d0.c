/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202ea88();                            /* extern */
M2C_UNK func_0202ed48();                            /* extern */
M2C_UNK func_0205549c();                            /* extern */

s32 func_020552d0(void) {
    func_0205549c();
    func_0202ed48();
    func_0202ea88();
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1C00;
    return 1;
}
