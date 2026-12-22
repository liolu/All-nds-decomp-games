/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e2448();                          /* extern */
M2C_UNK func_020e35c0();                      /* extern */
extern void *data_0214c2e0;

void func_020e1fb0(void) {
    if (func_020e2448(data_0214c2e0 + 0x30) != 0) {
        return;
    }
    func_020e35c0(data_0214c2e0);
    M2C_FIELD(data_0214c2e0, s32 *, 0x1EC) = 2;
}
