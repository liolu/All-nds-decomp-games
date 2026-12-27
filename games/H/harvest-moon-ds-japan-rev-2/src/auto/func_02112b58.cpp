#include "m2c.h"
struct Act {
    u8 p0[0xA];
    u8 fa;
    u8 pb;
    s32 fc;
    s32 x10;
    s32 x14;
};
struct Info {
    s8 p[4];
    s8 map;
    s8 dir;
};
struct Scene {
    s32 p0;
    s32 map;
};
struct O {
    u8 p0[0x10];
    s32 x10;
    s32 x14;
    u8 p18[0x1E0 - 0x18];
    s32 f1e0;
    u8 p1[0x204 - 0x1E4];
    Scene *s;
};
extern "C" {
extern Info *func_020f246c(Act *);
extern Info *func_020f2448(O *);
extern Act *func_021201cc(s32, s32);
extern s32 func_020a2960();
s32 func_02112b58(O *o, s32 who) {
    s32 map;
    s32 dx, dy;
    Act *a = func_021201cc(o->f1e0, who);
    if (a->fa) {
        map = a->fc;
    } else {
        map = func_020f246c(a)->map;
    }
    if (o->s->map != map) {
        return 0;
    }
    if (who == 0x34 && func_020a2960() == 0) {
        return 0;
    }
    dx = (o->x10 >> 8) - (func_021201cc(o->f1e0, who)->x10 >> 8);
    dy = (o->x14 >> 8) - (func_021201cc(o->f1e0, who)->x14 >> 8);
    if (dx <= 0x16 && dx >= -0x16 && dy <= 0x10 && dy >= -0x10) {
        if (dx <= 0 && func_020f2448(o)->dir == 1 && dy <= 0xC && dy >= -0xC) {
            return 1;
        }
        if (dx >= 0 && func_020f2448(o)->dir == 3 && dy <= 0xC && dy >= -0xC) {
            return 1;
        }
        if (dy <= 0 && func_020f2448(o)->dir == 2) {
            return 1;
        }
        if (dy >= 0 && func_020f2448(o)->dir == 0) {
            return 1;
        }
    }
    return 0;
}
}
