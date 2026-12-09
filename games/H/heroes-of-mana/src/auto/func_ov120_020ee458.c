/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 pad0 : 2;
    u32 c : 10;
    u32 b : 10;
    u32 a : 10;
    u32 f4;
    u32 f8;
    u32 e : 14;
    u32 d : 14;
    u32 padC : 4;
    u32 g : 14;
    u32 f : 8;
    u32 h : 8;
    u32 pad10 : 2;
} Rec;

s32 func_ov120_020ed39c(u32, s32, s32, s32, s32, s32, s32);
Rec *func_ov120_020ee1b4(u32);
void func_ov120_020ee350(s32, s32, u32, u32, u32, s32);
extern Rec *data_ov120_020f4208;
extern s32 data_ov120_020f46dc[];

void func_ov120_020ee458(s32 arg0, s32 arg1) {
    Rec *p;
    Rec *q;

    u32 t;
    u32 h;
    u32 m;

    p                      = data_ov120_020f4208;
    data_ov120_020f46dc[3] = 0x5C8;
    t                      = p->f4;
    m                      = t / 60;
    func_ov120_020ee350(0x13, arg0 + 5, t / 3600 / 60, t / 3600 % 60, m % 60, arg1);
    func_ov120_020ed39c(p->a, 0x15, arg0 + 0xD, 3, 1, arg1, 0x380);
    func_ov120_020ed39c(p->b, 0x15, arg0 + 0x15, 3, 1, arg1, 0x380);
    func_ov120_020ed39c(p->c, 0x15, arg0 + 0x1D, 3, 1, arg1, 0x380);
    func_ov120_020ed39c(p->d, 0x14, arg0 + 0x25, 4, 1, arg1, 0x380);
    func_ov120_020ed39c(p->e, 0x14, arg0 + 0x2D, 4, 1, arg1, 0x380);
    func_ov120_020ed39c(p->f, 0x15, arg0 + 0x35, 3, 1, arg1, 0x380);
    func_ov120_020ed39c(p->g, 0x14, arg0 + 0x3D, 4, 1, arg1, 0x380);
    q = func_ov120_020ee1b4(data_ov120_020f4208->h);
    if (q == NULL) {
        func_ov120_020ee350(2, arg0 + 5, 0, 0, 0, arg1);
        func_ov120_020ed39c(0, 4, arg0 + 0xD, 3, 1, arg1, 0x380);
        func_ov120_020ed39c(0, 4, arg0 + 0x15, 3, 1, arg1, 0x380);
        func_ov120_020ed39c(0, 4, arg0 + 0x1D, 3, 1, arg1, 0x380);
        func_ov120_020ed39c(0, 3, arg0 + 0x25, 4, 1, arg1, 0x380);
        func_ov120_020ed39c(0, 3, arg0 + 0x2D, 4, 1, arg1, 0x380);
        func_ov120_020ed39c(0, 4, arg0 + 0x35, 3, 1, arg1, 0x380);
        func_ov120_020ed39c(0, 3, arg0 + 0x3D, 4, 1, arg1, 0x380);
        return;
    }
    func_ov120_020ee350(2, arg0 + 5, q->f4 / 3600 / 60, q->f4 / 3600 % 60, q->f4 / 60 % 60, arg1);
    func_ov120_020ed39c(q->a, 4, arg0 + 0xD, 3, 1, arg1, 0x380);
    func_ov120_020ed39c(q->b, 4, arg0 + 0x15, 3, 1, arg1, 0x380);
    func_ov120_020ed39c(q->c, 4, arg0 + 0x1D, 3, 1, arg1, 0x380);
    func_ov120_020ed39c(q->d, 3, arg0 + 0x25, 4, 1, arg1, 0x380);
    func_ov120_020ed39c(q->e, 3, arg0 + 0x2D, 4, 1, arg1, 0x380);
    func_ov120_020ed39c(q->f, 4, arg0 + 0x35, 3, 1, arg1, 0x380);
    func_ov120_020ed39c(q->g, 3, arg0 + 0x3D, 4, 1, arg1, 0x380);
}
