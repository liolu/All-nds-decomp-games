/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c51f8();                     /* extern */

void func_020c6300(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c51f8(0xA);
        return;
    }
    func_020c51f8(0);
}
