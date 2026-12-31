/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_0202a0f0(void *arg0, s32 arg1);
void func_02003770(void *arg0, s32 arg1, u32 arg2);

s32 func_0202a120(void *arg0, s32 arg1, s32 arg2) {
    u8 *slot = func_0202a0f0(arg0, -1);
    func_02003770(slot, arg1, arg2 * 2);
    slot[0x21] = 0xFF;
    *(s32 *) ((u8 *) arg0 + 0x788) = *(s32 *) ((u8 *) arg0 + 0x788) + 1;
    return 1;
}
