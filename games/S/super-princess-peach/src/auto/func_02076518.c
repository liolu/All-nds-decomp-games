/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cbb4();                            /* extern */

void func_02076518(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2618) != 0) {
        func_0200cbb4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x261C) == 0) {
        return;
    }
    func_0200cbb4();
}
