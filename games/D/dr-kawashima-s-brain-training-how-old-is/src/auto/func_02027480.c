/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205446c();                /* extern */
M2C_UNK func_0206a7bc(); /* extern */
M2C_UNK func_0206acf4();                         /* extern */

void func_02027480(void *arg0) {
    func_0206acf4(arg0 + 0x800);
    func_0206a7bc(arg0 + 0x800, 0, 0, 0xE0, 8, 0x20, 0x40);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0205446c(M2C_FIELD(arg0, s32 *, 0xC30), 1);
    }
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1000;
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1000;
}
