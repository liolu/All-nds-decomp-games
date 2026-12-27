/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern struct {
    u8 a;
    u8 b;
    u8 flags;
    u8 i3;
    u8 i4;
} data_022c3f80;
extern const u8 data_0215f9a4[];
extern const u8 data_0215f9b0[];
static inline void SetPos(int x1, int y1, int x2, int y2) {
    *(volatile u16 *) 0x04000040 = ((x1 << 8) & 0xFF00) | (x2 & 0xFF);
    *(volatile u16 *) 0x04000044 = ((y1 << 8) & 0xFF00) | (y2 & 0xFF);
}
typedef struct {
    volatile u16 h0, h1, v0, v1;
} Win;
void func_021293ac(void) {
    u8 f = data_022c3f80.flags;
    if (f & 2) {
        *(u32 *) 0x0400001C = (((s16) -data_0215f9a4[data_022c3f80.i3] - 4) << 16 & 0x1FF0000) | 4;
    }
    if (f & 8) {
        s32 h, y, y2;
        h  = data_0215f9b0[data_022c3f80.i4];
        y  = ((0x18 - h) >> 1) + 0xA8;
        y2 = y + h;
        if (y2 >= 0xC0) {
            y2 = 0xC0;
        }
        SetPos(0, y, 0x68, y2);
    }
}
