/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02045f74();                      /* extern */
s32 func_0204a7a0();                 /* extern */
M2C_UNK func_0204a7c4();                 /* extern */
void *func_0206a510();                       /* extern */

void func_02041278(void *arg0) {
    if ((func_0204a7a0(arg0, 0x200000) != 0) &&
        (M2C_FIELD(func_0206a510(M2C_FIELD(arg0, u8 *, 0x620), M2C_FIELD(arg0, s16 *, 0x5E6)), u8 *, 6) == 0x15)) {
        func_0204a7c4(arg0, 0x200000);
    }
    func_0204a7c4(arg0 + 8, 0x08F08000);
    func_0204a7c4(arg0 + 0xC, 0x20000000);
    func_0204a7c4(arg0 + 0x10, 0x4000);
    func_02045f74(arg0);
}
