#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
} P;
extern P data_0219240c;
P func_020c0bc8(s32 arg0) {
    P p = data_0219240c;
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
