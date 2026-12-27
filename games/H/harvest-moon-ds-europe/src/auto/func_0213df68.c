#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
    s32 c;
} E;
typedef struct {
    s32 x0, x4, x8;
} G;
extern s32 func_0213dc54(void);
extern void func_0213e1b8(u32);
extern G data_022c1104;
extern E data_022c10dc[];
s32 func_0213df68(u32 i, s32 b, s32 c, s32 d) {
    if (func_0213dc54() == 0) {
        return 1;
    }
    data_022c1104.x4   = c;
    data_022c1104.x8   = d;
    data_022c10dc[i].a = 0;
    data_022c10dc[i].c = b;
    func_0213e1b8((i & 0xff) | 0x6500 | 0x3000000);
    return 0;
}
