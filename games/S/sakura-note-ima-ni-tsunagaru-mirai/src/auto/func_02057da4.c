/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02057d9c(void *, s32);

void func_02057da4(void *arg0, s32 arg1, s32 arg2) {
    func_02057d9c(arg0, (arg2 >> 12) / 192 * 8 + (arg1 >> 12) / 256);
}
