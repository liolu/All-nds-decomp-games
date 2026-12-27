#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
    s32 c;
} E;
typedef struct {
    s32 x0, x4, x8;
} G;
extern s32 func_02148abc(void);
extern void func_0214844c(u32);
extern G data_022c24f8;
extern E data_022c251c[];
s32 func_021486f4(u32 i, s32 b, s32 c, s32 d) {
    if (func_02148abc() == 0) {
        return 1;
    }
    data_022c24f8.x4   = c;
    data_022c24f8.x8   = d;
    data_022c251c[i].a = 0;
    data_022c251c[i].c = b;
    func_0214844c((i & 0xff) | 0x6500 | 0x3000000);
    return 0;
}
