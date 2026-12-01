#include "m2c.h"
s32 func_02004308(s32);
void func_0203d718(s32, s32, u16, s32, s32, s32, void *);
s32 func_0203de80(void);
s32 func_0203de90(void);
s32 func_0203dea0(void);
s32 func_0203deb0(void);
extern u8 data_020b8b24[];
void func_0200cb08(void) {
    s32 i = 0;
    s32 x = 16;
    do {
        s32 a = func_02004308(i);
        s32 b = func_0203de80();
        s32 c = func_0203dea0();
        s32 d = func_0203de90();
        func_0203d718(a, 0x20, x, func_0203deb0(), d, c, data_020b8b24 + b * 0x28);
        x += 12;
        i++;
    } while (i < 0x62);
}
