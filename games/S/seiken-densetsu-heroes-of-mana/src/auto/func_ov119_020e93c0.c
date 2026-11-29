#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
} P;
typedef struct {
    u8 pad[0x4f8];
    u16 c;
} G;
u32 func_ov119_020e8bfc(s32);
u32 func_ov119_020e8bc4(s32);
void func_ov119_020e8b88(u32, s32);
extern P data_02032b88[];
extern G *data_ov119_020edb88;
void func_ov119_020e93c0(void) {
    u32 v = func_ov119_020e8bfc(3);
    u32 r = func_ov119_020e8bc4(1);
    func_ov119_020e8b88(r, data_02032b88[(u16) v >> 4].a);
    data_ov119_020edb88->c += 5;
}
