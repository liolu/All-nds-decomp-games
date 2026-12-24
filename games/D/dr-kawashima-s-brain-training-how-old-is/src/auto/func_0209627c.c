/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020038d8();                            /* extern */
M2C_UNK func_020932d0();                            /* extern */

void func_0209627c(void) {
    func_020038d8();
    func_020932d0();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
