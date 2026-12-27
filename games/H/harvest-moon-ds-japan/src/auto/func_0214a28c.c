#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
    s32 c;
} E;
typedef struct {
    s32 x0, x4, x8;
} G;
extern s32 func_0214a654(void);
extern void func_02149fe4(u32);
extern G data_022c4018;
extern E data_022c403c[];
s32 func_0214a28c(u32 i, s32 b, s32 c, s32 d) {
    if (func_0214a654() == 0) {
        return 1;
    }
    data_022c4018.x4   = c;
    data_022c4018.x8   = d;
    data_022c403c[i].a = 0;
    data_022c403c[i].c = b;
    func_02149fe4((i & 0xff) | 0x6500 | 0x3000000);
    return 0;
}
