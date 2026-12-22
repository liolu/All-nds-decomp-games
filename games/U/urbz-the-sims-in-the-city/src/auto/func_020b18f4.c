/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b1a1c();                     /* extern */
M2C_UNK func_020b1a3c();                     /* extern */
M2C_UNK func_020b1a84();                            /* extern */
s32 func_020b22d0();                                /* extern */
extern void *data_0214a154;

void func_020b18f4(void) {
    M2C_FIELD(data_0214a154, s32 *, 0xA8) = 1;
    func_020b1a84();
    if (func_020b22d0() != 0) {
        func_020b1a3c(-0x10);
        func_020b1a1c(3);
        return;
    }
    func_020b1a3c(0xC0);
    func_020b1a1c(0xAD);
}
