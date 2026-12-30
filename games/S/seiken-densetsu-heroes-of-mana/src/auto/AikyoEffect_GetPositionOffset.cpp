/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx16 {
    s32 v;
    Fx16() {}
    Fx16(s32 i) {
        v = i << 16;
    }
};
struct VecFx16 {
    Fx16 x;
    Fx16 y;
    Fx16 z;
    void Set(Fx16 ax, Fx16 ay, Fx16 az) {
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

extern "C" void AikyoEffect_GetPositionOffset(VecFx16 *offset, s32 effectKind, s32 mapNo) {
    s32 x;
    s32 y;
    s32 z;

    x = 0;
    y = 0;
    z = 0;
    switch (effectKind) {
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
    switch (mapNo) {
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
    offset->Set(Fx16(x), Fx16(y), Fx16(z));
}
