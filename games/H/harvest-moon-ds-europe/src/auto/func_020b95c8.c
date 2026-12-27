#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
} P;
extern P data_021545c8;
P func_020b95c8(s32 arg0) {
    P p = data_021545c8;
    u16 v;
    if (arg0 == 1) {
        v = 0x18D;
    } else if (arg0 == 2) {
        v = 0x18E;
    } else if (arg0 == 3) {
        v = 0x18F;
    } else {
        v = 0xF;
    }
    p.a = v;
    return p;
}
