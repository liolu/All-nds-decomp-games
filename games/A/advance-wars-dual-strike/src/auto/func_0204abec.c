/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204b1a4(); /* extern */
M2C_UNK func_0204c184();       /* extern */

void func_0204abec(void *arg0) {
    func_0204c184(0, 0xAE, M2C_FIELD(arg0, s32 *, 0x38));
    func_0204b1a4(arg0 + 0x2A, 0x28, 0x90, 0, -1);
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 1) {
        return;
    }
    func_0204b1a4(arg0 + 0x2A, 0xB0, 0x90, 1, -1);
}
