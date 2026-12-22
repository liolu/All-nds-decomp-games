/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200c104();                             /* extern */
M2C_UNK func_020d69f4();                         /* extern */

void func_020d706c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = func_0200c104(0xA14);
    func_020d69f4(M2C_FIELD(arg0, s32 *, 0x50));
}
