/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    s32 x;
    s32 y;
} Touch;

typedef struct {
    u8 pad0[0x3108];
    s32 state;
    s32 timer;
} Big;

typedef struct {
    s32 flags;
    u8 part0[0x60];
    u8 part1[0x154 - 0x4];
    s32 pad1b4;
    s32 mainPlane;
    s32 subPlane;
    u16 bright;
    u8 pad1c2[0x12];
    s32 kind;
} Scene;

typedef struct {
    u8 pad0[0x790];
    u32 bits;
} Node;

typedef struct {
    u8 pad0[0x1c];
    u32 flags;
} Ctrl;

Node *func_020565f4(void *);
void func_02082dd4(void *, void *);
void func_0206f384(s32);
void func_0206bd54(void *, s32);
void func_0206f190(s32);
extern Touch data_021b1b9c;
extern Big *data_021c1500;
extern M2C_UNK data_021c163c;
extern Ctrl data_021c1518;

void func_02082efc(u8 *arg0) {
    Scene *self = (Scene *) arg0;
    Node *p;

    data_021b1b9c.x = 0;
    data_021b1b9c.y = 0;
    if ((*(s32 *) arg0 & 2) != 0 && *(s32 *) (arg0 + 0x1d4) == 5) {
        Big *g = data_021c1500;
        if (g->state == 5) {
            g->state = 6;
        }
        g->timer = 0;
    }
    func_02082dd4(arg0 + 4, arg0 + 0x64);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1f00) | (*(s32 *) (arg0 + 0x1b8) << 8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1f00) | (*(s32 *) (arg0 + 0x1bc) << 8);
    func_0206f384(*(u16 *) (arg0 + 0x1c0));
    if ((*(s32 *) arg0 & 4) != 0) {
        func_0206bd54(&data_021c163c, 1);
    }
    if ((*(s32 *) arg0 & 8) != 0) {
        func_0206bd54(&data_021c163c, 0);
    }
    if ((*(s32 *) arg0 & 0x10) != 0) {
        func_0206f190(-1);
    }
    if ((*(s32 *) arg0 & 1) != 0) {
        p = func_020565f4(&data_021c1518);
        if (p != 0) {
            p->bits &= ~1;
        }
    }
    data_021c1518.flags &= ~0x80;
}
