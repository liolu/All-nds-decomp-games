#include "m2c.h"

typedef struct {
    u16 keys[13];
} KeyMap;

typedef struct {
    KeyMap maps[2];
} KeyMaps;

u16 func_0200956c(void *self, u16 state);
s32 func_02098c64();
extern const KeyMaps data_020decb0;
extern u8 data_02104afc[];

void func_020093d8(u16 *states) {
    KeyMap mapA = data_020decb0.maps[0];
    KeyMap mapB = data_020decb0.maps[1];
    u16 pressed = ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    u16 *map    = func_02098c64(data_02104afc) != 0 ? mapB.keys : mapA.keys;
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
        states[i] = func_0200956c(states, states[i]);
    }
}
