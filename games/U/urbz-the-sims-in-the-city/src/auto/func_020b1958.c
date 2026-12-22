/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b1a1c();                     /* extern */
s32 func_020b1a58();                                /* extern */
M2C_UNK func_020b1bdc();                            /* extern */
extern void *data_0214a154;

void func_020b1958(void) {
    M2C_FIELD(data_0214a154, s32 *, 0xA8) = 1;
    func_020b1bdc();
    if (func_020b1a58() < 0x60) {
        func_020b1a1c(-0x10);
        return;
    }
    func_020b1a1c(0xC0);
}
