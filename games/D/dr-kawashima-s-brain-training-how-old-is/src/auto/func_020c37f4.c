/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c3ad8();
s32 func_020c3a00();
s32 func_020c37ac();
void func_020c37f4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        func_020c3a00(M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD((void *) func_020c3ad8(arg0), u8 *, 5));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        func_020c3a00(M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD((void *) func_020c37ac(arg0), u8 *, 1));
        return;
    }
    func_020c3a00(M2C_FIELD(arg0, s32 *, 4), 0);
}
