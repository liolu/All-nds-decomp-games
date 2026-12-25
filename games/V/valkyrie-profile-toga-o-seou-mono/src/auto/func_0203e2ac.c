/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0203bdf0();
void func_0203d718();
void func_0203e2ac(void *arg0) {

    if (func_0203bdf0(M2C_FIELD(arg0, s32 *, 4)) == 1) {
        func_0203d718(arg0, 0, M2C_FIELD(arg0, s16 *, 0x42));
        return;
    }
    func_0203d718(arg0, 0, M2C_FIELD(arg0, s16 *, 0x42));
    func_0203d718(arg0, 1, (s32) M2C_FIELD(arg0, s16 *, 0x44));
}
