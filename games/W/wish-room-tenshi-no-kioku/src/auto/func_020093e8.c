#include "m2c.h"

typedef struct {
    u16 keys[13];
} KeyMap;

typedef struct {
    KeyMap maps[2];
} KeyMaps;

u16 func_0200957c(void *self, u16 state);
s32 func_02097358();
extern const KeyMaps data_020de224;
extern u8 data_02104738[];

void func_020093e8(u16 *states) {
    KeyMap mapA = data_020de224.maps[0];
    KeyMap mapB = data_020de224.maps[1];
    u16 pressed = ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    u16 *map    = func_02097358(data_02104738) != 0 ? mapB.keys : mapA.keys;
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
        states[i] = func_0200957c(states, states[i]);
    }
}
