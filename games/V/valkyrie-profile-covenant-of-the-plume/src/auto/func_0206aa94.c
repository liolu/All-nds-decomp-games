/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Flags {
    /* 0x000 */ u8 unk_0[0xFC];
    /* 0x0FC */ u8 known[0x3E];
    /* 0x13A */ u8 seen[0x3E];
} Flags;

void func_0206aa94(Flags *self, int id, int seen) {
    if (id != 0) {
        int index;
        u8 bit;
        u8 *known;

        index = id - 1;
        bit   = 1 << (index & 7);
        known = &self->known[index >> 3];

        *known |= bit;
        if (seen != 0) {
            self->seen[index >> 3] |= bit;
        }
    }
}
