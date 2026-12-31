#include "m2c.h"
extern "C" {
s32 func_0200b6bc(u32 *arg0) {
    if (*(volatile s32 *) 0x04000600 & 0x4000) {
        return (s32) (-1);
    }
    *arg0 = (u32) (*(volatile s32 *) 0x04000600 & 0x2000) >> 13;
    return (s32) (0);
}
}
