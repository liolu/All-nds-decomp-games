#include "m2c.h"

typedef struct {
    u8 data[0x800];
    s32 len;
} Buf;
void func_02023b94(u8 *, s32, s32);
s32 func_020274a4(s32);

void func_ov123_020891e4(Buf *b, s32 s) {
    s32 n    = func_020274a4(s) + 1;
    s32 room = 0x800 - b->len;
    if (n > room) {
        n = room;
    }
    if (n == 0) {
        return;
    }
    func_02023b94(b->data + b->len, s, n);
    b->len += n;
    {
        s32 k                  = *(volatile s32 *) &b->len;
        b->data[(s32) (k - 1)] = 0;
        (void) 0;
    }
}
