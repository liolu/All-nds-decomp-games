#include "m2c.h"

typedef struct {
    u16 keys[13];
} KeyMap;

typedef struct {
    KeyMap maps[2];
} KeyMaps;

u16 func_02009594(void *self, u16 state);
s32 func_02097350();
extern const KeyMaps data_020ddf38;
extern u8 data_021046b8[];

void func_02009400(u16 *states) {
    KeyMap mapA = data_020ddf38.maps[0];
    KeyMap mapB = data_020ddf38.maps[1];
    u16 pressed = ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    u16 *map    = func_02097350(data_021046b8) != 0 ? mapB.keys : mapA.keys;
    s32 i;

    for (i = 0; i < 13; i++) {
        if (map[i] & pressed) {
            if (!(states[i] & 1)) {
                states[i] |= 2;
            } else {
                states[i] &= ~2;
            }
            states[i] |= 1;
        } else {
            states[i] &= ~1;
            states[i] &= ~2;
        }
        states[i] = func_02009594(states, states[i]);
    }
}
