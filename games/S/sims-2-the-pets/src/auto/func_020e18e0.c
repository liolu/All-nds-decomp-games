/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e1da4();                          /* extern */
M2C_UNK func_020e35c0();                      /* extern */
M2C_UNK func_020e3ef0();              /* extern */
extern void *data_0214c2e0;

void func_020e18e0(void) {
    if (func_020e1da4(data_0214c2e0 + 0x40) != 0) {
        return;
    }
    func_020e35c0(data_0214c2e0);
    M2C_FIELD(data_0214c2e0, s32 *, 0x1EC) = 2;
    if (M2C_FIELD(data_0214c2e0, u8 *, 0x1F1) == 0) {
        return;
    }
    func_020e3ef0(data_0214c2e0, data_0214c2e0 + 0x50);
}
