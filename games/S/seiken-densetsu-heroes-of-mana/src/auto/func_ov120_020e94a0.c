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

s32 func_ov120_020e83f0(u32, s32, s32, s32, s32, s32, s32);
Rec *func_ov120_020e9208(u32);
void func_ov120_020e9398(s32, s32, u32, u32, u32, s32);
extern Rec *data_ov120_020ef168;
extern s32 data_ov120_020ef63c[];

void func_ov120_020e94a0(s32 arg0, s32 arg1) {
    Rec *p;
    Rec *q;

    u32 t;
    u32 h;
    u32 m;

    p                      = data_ov120_020ef168;
    data_ov120_020ef63c[3] = 0x5A0;
    t                      = p->f4;
    m                      = t / 60;
    func_ov120_020e9398(0x14, arg0 + 9, t / 3600 / 60, t / 3600 % 60, m % 60, arg1);
    func_ov120_020e83f0(p->a, 0x18, arg0 + 0xF, 3, 1, arg1, 0x380);
    func_ov120_020e83f0(p->b, 0x18, arg0 + 0x15, 3, 1, arg1, 0x380);
    func_ov120_020e83f0(p->c, 0x18, arg0 + 0x1B, 3, 1, arg1, 0x380);
    func_ov120_020e83f0(p->d, 0x17, arg0 + 0x21, 4, 1, arg1, 0x380);
    func_ov120_020e83f0(p->e, 0x17, arg0 + 0x27, 4, 1, arg1, 0x380);
    func_ov120_020e83f0(p->f, 0x18, arg0 + 0x2D, 3, 1, arg1, 0x380);
    func_ov120_020e83f0(p->g, 0x17, arg0 + 0x33, 4, 1, arg1, 0x380);
    q = func_ov120_020e9208(data_ov120_020ef168->h);
    if (q == NULL) {
        func_ov120_020e9398(4, arg0 + 9, 0, 0, 0, arg1);
        func_ov120_020e83f0(0, 8, arg0 + 0xF, 3, 1, arg1, 0x380);
        func_ov120_020e83f0(0, 8, arg0 + 0x15, 3, 1, arg1, 0x380);
        func_ov120_020e83f0(0, 8, arg0 + 0x1B, 3, 1, arg1, 0x380);
        func_ov120_020e83f0(0, 7, arg0 + 0x21, 4, 1, arg1, 0x380);
        func_ov120_020e83f0(0, 7, arg0 + 0x27, 4, 1, arg1, 0x380);
        func_ov120_020e83f0(0, 8, arg0 + 0x2D, 3, 1, arg1, 0x380);
        func_ov120_020e83f0(0, 7, arg0 + 0x33, 4, 1, arg1, 0x380);
        return;
    }
    func_ov120_020e9398(4, arg0 + 9, q->f4 / 3600 / 60, q->f4 / 3600 % 60, q->f4 / 60 % 60, arg1);
    func_ov120_020e83f0(q->a, 8, arg0 + 0xF, 3, 1, arg1, 0x380);
    func_ov120_020e83f0(q->b, 8, arg0 + 0x15, 3, 1, arg1, 0x380);
    func_ov120_020e83f0(q->c, 8, arg0 + 0x1B, 3, 1, arg1, 0x380);
    func_ov120_020e83f0(q->d, 7, arg0 + 0x21, 4, 1, arg1, 0x380);
    func_ov120_020e83f0(q->e, 7, arg0 + 0x27, 4, 1, arg1, 0x380);
    func_ov120_020e83f0(q->f, 8, arg0 + 0x2D, 3, 1, arg1, 0x380);
    func_ov120_020e83f0(q->g, 7, arg0 + 0x33, 4, 1, arg1, 0x380);
}
