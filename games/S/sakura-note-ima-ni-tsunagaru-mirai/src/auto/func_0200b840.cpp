#include "m2c.h"
extern "C" {
void func_0200b840(s32 arg0, s32 arg1) {
    *(volatile s32 *) 0x04000468 = arg1;
    *(volatile s32 *) 0x04000468 = arg0;
    *(volatile s32 *) 0x04000468 = 0;
    *(volatile s32 *) 0x04000468 = 0 - arg0;
    *(volatile s32 *) 0x04000468 = arg1;
    *(volatile s32 *) 0x04000468 = 0;
    *(volatile s32 *) 0x04000468 = 0;
    *(volatile s32 *) 0x04000468 = 0;
    *(volatile s32 *) 0x04000468 = 0x1000;
}
}
