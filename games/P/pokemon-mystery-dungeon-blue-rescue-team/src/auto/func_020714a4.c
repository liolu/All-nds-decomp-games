/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02078ae4();                          /* extern */

void func_020714a4(void *arg0, u8 arg1) {
    if (arg0 == NULL) {
        return;
    }
    if (arg1 == M2C_FIELD(arg0, u8 *, 0x2E)) {
        return;
    }
    func_02078ae4(M2C_FIELD(arg0, u8 *, 0x3C));
    M2C_FIELD(arg0, u8 *, 0x2E) = arg1;
}
