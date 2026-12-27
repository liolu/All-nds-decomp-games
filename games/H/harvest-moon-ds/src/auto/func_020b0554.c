/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 2;
    u8 type;
    u16 p2;
    u16 lo : 11;
    u16 x : 1;
    u16 y : 2;
    u16 z : 2;
    u16 p6;
} E;
typedef struct {
    u16 f : 1;
    u16 r : 15;
} F;
typedef struct {
    u8 pad[0x6170];
    E e[1];
    u8 pad2[0x74];
    F flag;
} G;
typedef struct {
    s32 v;
    s32 id;
} O;
extern G *data_021c8c5c;
void func_020f7ca4(O *, s32, s32, s32);
void func_020f7b20(O *, s32, s32, s32, s32, s32, s32);
void func_020b0554(O *o) {
    s32 id = o->id;
    E *e   = &data_021c8c5c->e[id - 0x41];
    s32 on = data_021c8c5c->flag.f != 0;
    if (e->type == 1) {
        if (e->b1) {
            func_020f7ca4(o, 0x13, 9, 0x1000);
        }
        if (e->b2) {
            func_020f7ca4(o, 0x23, 9, 0x1000);
        }
        if (e->b3) {
            func_020f7ca4(o, 0x13, 0x13, 0x1000);
        }
        if (e->b4) {
            func_020f7ca4(o, 0x23, 0x13, 0x1000);
        }
        if (e->b5) {
            func_020f7ca4(o, 3, 8, 0x1000);
        }
        if (on) {
            func_020f7ca4(o, 0x1a, 3, 0x1001);
            func_020f7b20(o, 0x1a, 5, 3, 2, 0x40, 0xf0);
            func_020f7ca4(o, 0x1e, 4, 0x1002);
            func_020f7b20(o, 0x1e, 5, 3, 2, 0x40, 0xf0);
        }
    } else if (e->type == 2) {
        if (e->b1) {
            func_020f7ca4(o, 4, 9, 0x1000);
        }
        if (e->b2) {
            func_020f7ca4(o, 8, 9, 0x1000);
        }
        if (e->b3) {
            func_020f7ca4(o, 0x18, 9, 0x1000);
        }
        if (e->b4) {
            func_020f7ca4(o, 0x1c, 9, 0x1000);
        }
        if (e->b0) {
            func_020f7ca4(o, 1, 0x10, (!e->x ? 0x1004 : 0x1001) + e->y);
        }
    }
}
