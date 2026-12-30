#include "m2c.h"

typedef struct {
    u8 data[0x800];
    s32 len;
} Buf;
void memcpy(u8 *, s32, s32);
s32 strlen(s32);

void qr2_buffer_addA(Buf *b, s32 s) {
    s32 n    = strlen(s) + 1;
    s32 room = 0x800 - b->len;
    if (n > room) {
        n = room;
    }
    if (n == 0) {
        return;
    }
    memcpy(b->data + b->len, s, n);
    b->len += n;
    {
        s32 k                  = *(volatile s32 *) &b->len;
        b->data[(s32) (k - 1)] = 0;
        (void) 0;
    }
}
