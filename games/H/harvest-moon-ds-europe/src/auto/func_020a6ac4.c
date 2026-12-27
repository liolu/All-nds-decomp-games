#include "m2c.h"
typedef struct {
    u8 lo : 6;
    u8 y : 2;
    u8 p1;
    u8 p2;
    u8 p3;
    u16 a : 1;
    u16 b : 1;
    u16 rest : 14;
    u16 pad;
} E;
typedef struct {
    u8 pad[0x6170];
    E e[1];
} G;
extern G *data_021c0e20;
extern void func_020a6360(void);
extern void func_020b3df0(s32, s32, s32, s32);
extern void func_020ebd60(s32, s32, s32, s32, s32);
extern void func_020ebd90(s32, s32, s32, s32, s32);
void func_020a6ac4(s32 a, s32 b, s32 c, s32 d, s32 e) {
    E *p;
    s32 id, x, y;
    func_020a6360();
    p     = &data_021c0e20->e[a - 0x41];
    p->a  = 1;
    p->b  = (b != 1);
    p->y  = c;
    p->p2 = d;
    p->p3 = e;
    id    = a - 0x41;
    x     = d * 16;
    y     = e * 16;
    if (b == 1) {
        func_020b3df0(d, e, 6, 6);
        func_020ebd60((u8) id, x + 8, y + 0x50, x + 0x18, y + 0x60);
    } else {
        func_020b3df0(d, e, 5, 6);
        func_020ebd90((u8) id, x + 8, y + 0x50, x + 0x18, y + 0x60);
    }
}
