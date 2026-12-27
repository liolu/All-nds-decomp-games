#include "m2c.h"
s32 func_02118bcc(u32 *, s32);
void func_021189bc(u32 *bits, s32 id, s32 n) {
    s32 cnt;
    s32 w;
    switch (id) {
        case 0x35:
        case 0x36:
        case 0x37:
            return;
    }
    cnt = (func_02118bcc(bits, id) + 7) / 8;
    w   = n / 8;
    bits[w >> 5] &= ~(((1 << cnt) - 1) << (w & 0x1F));
}
