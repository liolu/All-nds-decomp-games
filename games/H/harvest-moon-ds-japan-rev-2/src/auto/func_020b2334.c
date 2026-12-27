/* compiler: 1.2/base */
#include "m2c.h"
typedef struct {
    u16 a, pad0;
} Q;
typedef struct {
    u16 x;
    u16 lo : 7;
    u16 v : 3;
    u16 hi : 6;
} F;
extern u8 *data_021c230c;
s32 func_020c47e0(s32, s32);
void func_020b2334(s32 n) {
    F *f = (F *) (data_021c230c + 0x523C);
    switch (n) {
        case 2:
            f->v = 2;
            break;
        case 3:
            f->v = 0;
            break;
        case 4:
            f->v = 1;
            break;
        case 7:
            f->v = 3;
            break;
        case 14:
            f->v = 4;
            break;
        default:
            f->v = (u16) (s8) func_020c47e0(0, 4);
            break;
    }
}
