/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0200ed24(...);
void func_01ff98e8(s8 *arg0, s32 arg1) {
    func_0200ed24();
    *(volatile s32 *) 0x04000400 = 0x401911;
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 0);
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 2);
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 4);
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 6);
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 8);
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 0xA);
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 0xC);
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 0xE);
    *(volatile s32 *) 0x04000400 = (s32) M2C_FIELD(arg0, s16 *, 0x10);
    *(volatile s32 *) 0x04000400 = M2C_FIELD(arg0, s32 *, 0x14);
    *(volatile s32 *) 0x04000400 = M2C_FIELD(arg0, s32 *, 0x18);
    *(volatile s32 *) 0x04000400 = M2C_FIELD(arg0, s32 *, 0x1C);
    *(volatile s32 *) 0x04000400 = arg1;
}
}
