/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02024064(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *base;
    u8 *p;

    base                   = *(u8 **) (arg0 + 0x18);
    p                      = base + arg1;
    *(u32 *) (base + arg1) = *(u32 *) (arg0 + 4);
    *(u32 *) (p + 4)       = *(u32 *) arg0;
    *(u32 *) (p + 8)       = *(u32 *) (arg0 + 8);
    if (*(u8 *) (*(u32 *) arg0) != 0x2A) {
        *(u32 *) (p + 0xC) = *(u32 *) (arg0 + 4) + arg2;
        return;
    }
    *(u32 *) (p + 0xC)  = (u32) (p + 0x10);
    *(u32 *) (p + 0x10) = *(u32 *) (*(u32 *) (arg0 + 4)) + arg2;
}
