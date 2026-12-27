#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
    s32 c;
} E;
typedef struct {
    s32 x0, x4, x8;
} G;
extern s32 func_02148224(void);
extern void func_02148788(u32);
extern G data_022cbd04;
extern E data_022cbcdc[];
s32 func_02148538(u32 i, s32 b, s32 c, s32 d) {
    if (func_02148224() == 0) {
        return 1;
    }
    data_022cbd04.x4   = c;
    data_022cbd04.x8   = d;
    data_022cbcdc[i].a = 0;
    data_022cbcdc[i].c = b;
    func_02148788((i & 0xff) | 0x6500 | 0x3000000);
    return 0;
}
