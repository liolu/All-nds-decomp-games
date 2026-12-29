/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_0211dadc[][16];

typedef struct {
    u8 unk_00[0xF];
    u8 locked;
    u8 unk_10[0x10D0];
    u16 lastKeys;
    u8 unk_10e2[0x988E];
    u16 last[2];
} Game;

typedef struct {
    u8 unk_00[0x20];
    u16 held;
    u16 pressed;
} Status;

typedef struct {
    u8 unk_00[0x74];
    u16 flags;
} Script;

extern Game data_02143cc0;
extern u8 data_0213ad48[];
extern u16 data_0213ad30;
extern Script data_0213daa8;
extern Status data_0213ad98;

void func_02073bf0(void) {
    u16 *map;
    u16 *last;
    u32 bit;
    u16 raw;
    u16 keys;
    u16 pad;

    if (data_02143cc0.locked != 0) {
        last    = data_02143cc0.last;
        last[0] = last[1];
        return;
    }
    map = data_0211dadc[data_0213ad48[8]];
    pad = data_0213ad30;
    raw = 0;
    for (bit = 1; bit < 0x8000; bit <<= 1) {
        if (pad & *map++) {
            raw |= bit;
        }
    }
    if (data_0213daa8.flags & 0x100) {
        keys = raw;
        if (!(raw & 0xC0)) {
            keys = raw & ~0x7200;
        }
        if (keys & 4) {
            keys &= ~0x810;
        } else if (keys & 0x10) {
            keys &= ~0x100;
        }
        if (keys & 0x200) {
            keys &= ~0x4000;
        }
        if (keys & 0x20) {
            keys &= ~8;
        }
    } else {
        raw &= 0x403;
        keys = raw & ~0x400;
    }
    last                   = data_02143cc0.last;
    data_02143cc0.lastKeys = data_0213ad98.held;
    last[1]                = last[0];
    data_0213ad98.pressed  = keys & ~last[0];
    last[0]                = raw;
    data_0213ad98.held     = keys;
}
