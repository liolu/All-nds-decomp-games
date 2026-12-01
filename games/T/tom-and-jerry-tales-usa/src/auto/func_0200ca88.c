#include "m2c.h"
typedef struct {
    u8 d[0x28];
} E;
extern s32 data_0206a5a8[];
extern E data_020b8b24[];
s32 func_0203de80(void);
s32 func_0203de90(void);
s32 func_0203dea0(void);
s32 func_0203deb0(void);
void func_0203d718(s32, s32, u16, s32, s32, s32, void *);

void func_0200ca88(void) {
    u32 i = 0;
    s32 o, a, b, c;
    s32 y = 0x10;
    do {
        o = data_0206a5a8[i];
        a = func_0203de80();
        b = func_0203dea0();
        c = func_0203de90();
        func_0203d718(o, 0x20, y, func_0203deb0(), c, b, &data_020b8b24[a]);
        y += 0xC;
        i++;
    } while (i < 9);
}
