#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
    s8 c;
} R;
typedef struct {
    void *vt;
    u8 p4[6];
    u8 b0a;
    u8 p0b;
    s32 c;
    s32 x10;
    s32 x14;
    u8 p18[0x34];
    s8 b4c;
    u8 p4d[0x23];
    s32 k70;
    u8 p74[0];
    s8 b74, b75, b76, b77, b78, b79, p7a, b7b;
    s16 h7c, h7e;
    s8 b80, b81, b82, b83;
} S;
extern char data_0217747c[], data_0217732c[];
extern void func_020dcf7c(S *);
extern void func_020dcac4(S *, s32, s32);
extern void func_020dcbdc(S *, s32);
extern void func_020dcbb8(S *, s32);
extern R *func_020dc5b4(S *);
extern void func_020dc770(S *, s32, s32, s32);
S *func_020bf9dc(S *s) {
    s32 a, b, c;
    func_020dcf7c(s);
    s->vt  = data_0217747c;
    s->k70 = 2;
    s->vt  = data_0217732c;
    s->b74 = 0;
    s->b75 = 0;
    s->b76 = 0;
    s->b77 = 0;
    s->b78 = 0;
    s->b79 = 0;
    s->b7b = 0;
    s->h7c = 0;
    s->h7e = 0;
    s->b80 = 0;
    s->b81 = 0;
    s->b82 = 0;
    s->b83 = 0;
    func_020dcac4(s, 0, 2);
    func_020dcbdc(s, 1);
    func_020dcbb8(s, 3);
    s->b4c = 1;
    if (s->b0a != 0) {
        c = s->c;
    } else {
        c = func_020dc5b4(s)->c;
    }
    if (s->b0a != 0) {
        b = s->x14 >> 8;
    } else {
        b = func_020dc5b4(s)->b;
    }
    if (s->b0a != 0) {
        a = s->x10 >> 8;
    } else {
        a = func_020dc5b4(s)->a;
    }
    func_020dc770(s, a, b, c);
    return s;
}
