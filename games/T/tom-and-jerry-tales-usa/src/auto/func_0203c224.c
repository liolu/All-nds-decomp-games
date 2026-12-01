#include "m2c.h"
void func_02050afc(void *p, s32 n);
void func_0204e004(void *p, s32 o, s32 n);
void func_0204e058(void *p, s32 o, s32 n);
extern s32 data_020b84bc;
extern u8 data_020b84c0[];
void func_0203c224(s32 i, u32 a, s32 b) {
    u8 *g = data_020b84c0 + data_020b84bc * 0x32C;
    u32 v = *(u32 *) (g + (i << 3)) & 0xFE00FF00;
    v |= (b & 0xFF);
    v |= ((a << 23) >> 7);
    *(u32 *) (g + (i << 3)) = v;
    func_02050afc(g + (i << 3), 8);
    if (data_020b84bc == 0) {
        func_0204e004(data_020b84c0 + data_020b84bc * 0x32C + (i << 3) + 0, (s32) (i * 8u), 8);
        return;
    }
    func_0204e058(data_020b84c0 + data_020b84bc * 0x32C + (i << 3) + 0, (s32) (i * 8u), 8);
}
