#include "m2c.h"

typedef struct F {
    u32 pad : 9;
    u32 a : 1;
    u32 pad2 : 6;
    u32 b : 16;
} F;
typedef struct G {
    u8 pad[0x410];
    F f;
} G;
typedef struct Tp {
    u16 x;
    u16 y;
    u16 z;
    u16 w;
} Tp;
void func_ov113_020dd434(void);
void func_0201677c(void);
s32 func_020166fc(Tp *);
u32 func_ov113_020ddc60(u16, u16, s32, s32, u32, u32);
extern G data_ov113_020df944;

s32 func_ov113_020dd4e0(u32 arg) {
    Tp tp;
    u32 r;
    while (1) {
        func_ov113_020dd434();
        do {
            func_0201677c();
        } while (func_020166fc(&tp) != 0);
        if (tp.z == 1) {
            if (tp.w == 0) {
                r = func_ov113_020ddc60(tp.x, tp.y, 0, 8, data_ov113_020df944.f.a, data_ov113_020df944.f.b);
                if (r != arg) {
                    return 0;
                }
            }
        } else {
            return 1;
        }
    }
}
