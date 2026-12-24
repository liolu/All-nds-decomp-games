/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c3a14();
s32 func_020c3ad8();
void func_020c37b4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        func_020c3a14(M2C_FIELD(arg0, s32 *, 4), 0);
        return;
    }
    func_020c3a14(M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD((void *) func_020c3ad8(arg0), u8 *, 4));
}
