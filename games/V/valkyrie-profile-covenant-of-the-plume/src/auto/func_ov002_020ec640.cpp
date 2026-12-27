/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    u16 id;
    u8 counts[8];
    u16 base;
    u8 bits[10];
} Ent;
typedef struct {
    u8 p[4];
    Ent e[16];
} S;
u16 func_ov002_020ec640(S *self, u16 id, u16 num) {
    u16 count = 0;
    u16 bit;
    u8 mask;
    u8 *bits;
    u8 *counts;
    u16 byte;
    s32 v;
    u8 j;
    u8 i;
    Ent *e;
    if (id == 0 || num == 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (id == self->e[i].id) {
            e = &self->e[i];
            break;
        }
    }
    if (i == 16) {
        return 0;
    }
    num--;
    bit    = num % 8;
    byte   = num / 8;
    counts = e->counts;
    bits   = e->bits;
    mask   = 1 << bit;
    if (byte > 9 || !(mask & bits[byte])) {
        return 0;
    }
    v = bits[byte];
    for (j = 0; j < bit; j++) {
        if (v & (1 << j)) {
            count++;
        }
    }
    u8 n;
    if (byte != 0) {
        n = counts[byte - 1];
    } else {
        n = 0;
    }
    return e->base + (u16) (count + n);
}
}
