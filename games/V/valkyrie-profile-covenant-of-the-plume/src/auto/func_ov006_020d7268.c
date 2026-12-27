/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    u8 slots[7]; /* 0x34 */
    u8 count;    /* 0x3B */
    u8 unk_3C[2];
    u8 marks[7]; /* 0x3E */
    u8 last;     /* 0x45 */
} Self;

void func_ov006_020d7268(Self *self, u32 mask, u32 marks) {
    int i;
    int k;
    u32 bits;
    int j;

    for (i = 0; i < 7; i++) {
        self->slots[i] = 0;
    }
    bits = marks;
    k    = 0;
    j    = 0;
    for (; j < 7; j++) {
        if (mask & 1) {
            self->slots[k] = j + 1;
            self->marks[k] = (bits & 1) ? 1 : 0;
            k++;
            if (k == 7) {
                break;
            }
        }
        mask >>= 1;
        bits >>= 1;
    }
    self->count = k;
    self->last  = (marks & 0x80) ? 1 : 0;
}
