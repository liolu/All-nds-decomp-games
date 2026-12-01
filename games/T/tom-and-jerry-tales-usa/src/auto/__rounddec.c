#include "m2c.h"

typedef struct {
    s8 a;
    u8 unk_1;
    s16 len;
    u8 n;
    u8 buf[0x20];
} B;

extern s32 __must_round(B *b, s32 digits);
extern void __dorounddecup(B *b, s32 digits);

void __rounddec(B *b, s32 digits) {
    s32 r;

    if (digits <= 0) {
        return;
    }
    if (digits >= b->n) {
        return;
    }
    r    = __must_round(b, digits);
    b->n = (u8) digits;
    if (r < 0) {
        return;
    }
    __dorounddecup(b, digits);
}
