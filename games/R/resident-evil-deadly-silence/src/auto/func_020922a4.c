/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 f0;
    u8 flags;
    u8 f2;
    u8 f3;
    u8 depth;
    u8 f5;
    u16 code;
    u16 param;
    u8 unk_0a[2];
    u16 x;
    u16 y;
    u32 *buffer;
    u8 stackKind[4];
    void *stack[4];
} Text;

typedef struct {
    u8 unk_00[6];
    u8 f6;
    u8 unk_07[7];
    u16 fE;
    u8 unk_10[2];
    u16 f12;
    u8 unk_14[5];
    u8 mode;
    u8 f1A;
    u8 margin;
    u8 unk_1c[6];
    u16 sound;
} TextState;

typedef struct {
    u8 unk_00[5];
    u8 f5;
} Config;

extern TextState data_0213e394;
extern Config data_0213ad98;

void func_020b8324(u16);

s32 func_020922a4(s32 mode) {
    u8 old;
    u8 flags;
    s32 changed;

    old   = data_0213ad98.f5;
    flags = old;
    switch (mode) {
        case 0:
        default:
            data_0213e394.fE = 0;
            data_0213e394.f6 = 0;
            break;
        case 1:
            flags = old & ~1;
            break;
        case 2:
            flags = old | 1;
            break;
    }
    changed = old != flags ? 1 : 0;
    if (changed) {
        func_020b8324(data_0213e394.sound);
        data_0213e394.fE = 0;
        data_0213e394.f6 = 0;
    }
    data_0213ad98.f5 = flags;
    return changed;
}
