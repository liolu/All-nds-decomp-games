#include "m2c.h"

u16 func_0200956c(void *self, u16 state) {
    if (!(state & 1)) {
        state &= 0xFFFF00F3;
    } else {
        if (!(state & 8)) {
            state += 0x100;
            if ((u16) ((state & 0xFF00) >> 8) >= 30) {
                state &= ~0xFF00;
                state |= 0xC;
            }
        } else {
            state += 0x100;
            if ((u8) ((state & 0xFF00) >> 8) >= 10) {
                state |= 4;
                state &= ~0xFF00;
            } else {
                state &= ~4;
            }
        }
    }
    return state;
}
