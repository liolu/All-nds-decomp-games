#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
    s32 c;
} E;
typedef struct {
    s32 x0, x4, x8;
} G;
extern s32 func_021317f0(void);
extern void func_02131e08(u32);
extern G data_022d2884;
extern E data_022d285c[];
s32 func_02131b24(u32 i, s32 b, s32 c, s32 d) {
    if (func_021317f0() == 0) {
        return 1;
    }
    data_022d2884.x4   = c;
    data_022d2884.x8   = d;
    data_022d285c[i].a = 0;
    data_022d285c[i].c = b;
    func_02131e08((i & 0xff) | 0x6500 | 0x3000000);
    return 0;
}
