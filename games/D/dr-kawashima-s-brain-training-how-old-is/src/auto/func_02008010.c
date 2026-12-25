/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02008a3c(s32 arg0);
void func_02007e38(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4);

void func_02008010(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    s32 i;
    u32 mask;

    mask = arg2;
    i    = 0;
    while (i < 8 && mask != 0) {
        if (mask & 1) {
            func_02008a3c(i);
        }
        i += 1;
        mask = mask >> 1;
    }
    func_02007e38(0xD, arg0, arg1, arg2, arg3);
}
