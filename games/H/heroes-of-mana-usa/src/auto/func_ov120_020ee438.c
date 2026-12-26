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

s32 func_ov120_020ed37c(u32, s32, s32, s32, s32, s32, s32);
Rec *func_ov120_020ee194(u32);
void func_ov120_020ee330(s32, s32, u32, u32, u32, s32);
extern Rec *data_ov120_020f41e8;
extern s32 data_ov120_020f46bc[];

void func_ov120_020ee438(s32 arg0, s32 arg1) {
    Rec *p;
    Rec *q;

    u32 t;
    u32 h;
    u32 m;

    p                      = data_ov120_020f41e8;
    data_ov120_020f46bc[3] = 0x5C8;
    t                      = p->f4;
    m                      = t / 60;
    func_ov120_020ee330(0x13, arg0 + 5, t / 3600 / 60, t / 3600 % 60, m % 60, arg1);
    func_ov120_020ed37c(p->a, 0x15, arg0 + 0xD, 3, 1, arg1, 0x380);
    func_ov120_020ed37c(p->b, 0x15, arg0 + 0x15, 3, 1, arg1, 0x380);
    func_ov120_020ed37c(p->c, 0x15, arg0 + 0x1D, 3, 1, arg1, 0x380);
    func_ov120_020ed37c(p->d, 0x14, arg0 + 0x25, 4, 1, arg1, 0x380);
    func_ov120_020ed37c(p->e, 0x14, arg0 + 0x2D, 4, 1, arg1, 0x380);
    func_ov120_020ed37c(p->f, 0x15, arg0 + 0x35, 3, 1, arg1, 0x380);
    func_ov120_020ed37c(p->g, 0x14, arg0 + 0x3D, 4, 1, arg1, 0x380);
    q = func_ov120_020ee194(data_ov120_020f41e8->h);
    if (q == NULL) {
        func_ov120_020ee330(2, arg0 + 5, 0, 0, 0, arg1);
        func_ov120_020ed37c(0, 4, arg0 + 0xD, 3, 1, arg1, 0x380);
        func_ov120_020ed37c(0, 4, arg0 + 0x15, 3, 1, arg1, 0x380);
        func_ov120_020ed37c(0, 4, arg0 + 0x1D, 3, 1, arg1, 0x380);
        func_ov120_020ed37c(0, 3, arg0 + 0x25, 4, 1, arg1, 0x380);
        func_ov120_020ed37c(0, 3, arg0 + 0x2D, 4, 1, arg1, 0x380);
        func_ov120_020ed37c(0, 4, arg0 + 0x35, 3, 1, arg1, 0x380);
        func_ov120_020ed37c(0, 3, arg0 + 0x3D, 4, 1, arg1, 0x380);
        return;
    }
    func_ov120_020ee330(2, arg0 + 5, q->f4 / 3600 / 60, q->f4 / 3600 % 60, q->f4 / 60 % 60, arg1);
    func_ov120_020ed37c(q->a, 4, arg0 + 0xD, 3, 1, arg1, 0x380);
    func_ov120_020ed37c(q->b, 4, arg0 + 0x15, 3, 1, arg1, 0x380);
    func_ov120_020ed37c(q->c, 4, arg0 + 0x1D, 3, 1, arg1, 0x380);
    func_ov120_020ed37c(q->d, 3, arg0 + 0x25, 4, 1, arg1, 0x380);
    func_ov120_020ed37c(q->e, 3, arg0 + 0x2D, 4, 1, arg1, 0x380);
    func_ov120_020ed37c(q->f, 4, arg0 + 0x35, 3, 1, arg1, 0x380);
    func_ov120_020ed37c(q->g, 3, arg0 + 0x3D, 4, 1, arg1, 0x380);
}
