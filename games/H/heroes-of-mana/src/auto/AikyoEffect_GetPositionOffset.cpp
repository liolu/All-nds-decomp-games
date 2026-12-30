/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 i) {
        v = i << 16;
    }
};
struct VecFx {
    Fx x;
    Fx y;
    Fx z;
    void Set(Fx ax, Fx ay, Fx az) {
        x.v = 0;
        y.v = 0;
        z.v = 0;
        x   = ax;
        y   = ay;
        z   = az;
    }
    void Zero() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
};

extern "C" void AikyoEffect_GetPositionOffset(VecFx *out, s32 a, s32 b) {
    s32 x;
    s32 y;
    s32 z;

    x = 0;
    y = 0;
    z = 0;
    switch (a) {
        case 0x34:
            y += 0x40;
            break;
        case 0x37:
            y += 0x100;
            x -= 0x190;
            break;
        case 0x3A:
            y += 0x100;
            x -= 0x190;
            break;
        case 0x3D:
            y += 0x60;
            break;
        case 0x40:
            y += 0x40;
            break;
        case 0x43:
            y += 0x80;
            break;
        case 0x46:
            y += 0x80;
            break;
    }
    switch (b) {
        case 6:
            z -= 0xC0;
            break;
        case 8:
            y += 0x40;
            break;
        case 0x13:
            y += 0x20;
            break;
        case 0x19:
            y += 0x60;
            break;
        case 0x26:
            z -= 0x60;
            break;
    }
    out->Set(Fx(x), Fx(y), Fx(z));
}
