/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 unk_000[0x10A];
    u8 unk_10A;
    u8 unk_10B;
} Sub;
typedef struct {
    u8 unk_00[0xCC];
    Sub *sub;
} Holder;
typedef struct {
    s32 x;
    s32 y;
} Pos;
s32 func_0204ee7c();
void func_ov002_020deb2c(Holder *arg0, Pos *arg1) {
    Sub *s = arg0->sub;
    s32 b  = ((s32) s->unk_10B << 15) >> 16;
    s32 a  = ((s32) s->unk_10A << 15) >> 16;
    u8 m1  = (u8) func_0204ee7c() % (u8) a;
    u8 m2  = (u8) func_0204ee7c() % (u8) b;
    s16 n1 = m1;
    s16 n2 = m2;
    s32 x  = (u8) func_0204ee7c();
    if ((u8) (x % 2) != 0) {
        n1 = (s16) -n1;
    }
    x = (u8) func_0204ee7c();
    if ((u8) (x % 2) != 0) {
        n2 = (s16) -n2;
    }
    arg1->x += n1 << 7;
    arg1->y += n2 << 7;
}
