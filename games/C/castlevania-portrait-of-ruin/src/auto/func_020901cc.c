/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208d494();                            /* extern */
M2C_UNK func_02098df8();                            /* extern */

void func_020901cc(void) {
    func_02098df8();
    func_0208d494();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
}
