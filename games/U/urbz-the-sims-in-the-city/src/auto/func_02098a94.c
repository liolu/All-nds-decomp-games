/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000eb0();             /* extern */

void func_02098a94(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 0x400000)) {
        return;
    }
    func_02000eb0(arg0, 0x10);
    func_02000eb0(M2C_FIELD(arg0, void **, 0x54), 0x11);
}
