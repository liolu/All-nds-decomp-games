#include "m2c.h"
typedef struct {
    s32 x, y, z, w;
} V4;
typedef struct Body {
    u8 pad0[0x10];
    u32 lo : 2;
    u32 shape : 3;
    u32 rest : 27;
    u8 pad14[0x20];
    s16 id;
    u16 active;
} Body;
typedef struct {
    s16 id;
    u16 pad;
    u16 type;
} Ent;
typedef s32 (*Filter)(u16, u16);
extern Filter data_020ac14c;
s32 func_02038198(Body *, Body *);
s32 func_02037088(Body *, Body *, V4 *, s32, s32 *);
s32 func_02036ff8(Body *, Body *, V4 *, s32, s32 *);
s32 func_020372d0(Body *, Body *, V4 *, s32, s32 *);
s32 func_0203710c(Body *, Body *, V4 *, s32, s32 *);
s32 func_0203723c(Body *, Body *, V4 *, s32, s32 *);
s32 func_020371a4(Body *, Body *, V4 *, s32, s32 *);
void func_02051a20(void);
Ent *func_0203a934(s32);
void func_0203a564(s32);
void func_02039258(Ent *, Ent *, s32, V4 *, s32);

s32 func_020376c0(Body *a, Body *b, V4 *out, s32 *arg, s32 p) {
    s32 r;
    s16 key;
    Ent *ea;
    Ent *eb;
    if (a->active == 0 || b->active == 0) {
        return 0;
    }
    if (a->id == b->id) {
        return 0;
    }
    if (func_02038198(a, b) != 0) {
        return 0;
    }
    out->w = 0;
    out->z = 0;
    out->y = 0;
    out->x = 0;
    key    = (s16) (b->shape << 3) | a->shape;
    switch (key) {
        case 9:
            r = func_02037088(a, b, out, p, arg);
            out->x *= -1;
            out->y *= -1;
            out->z *= -1;
            break;
        case 17:
            r = func_02036ff8(a, b, out, p, arg);
            out->x *= -1;
            out->y *= -1;
            out->z *= -1;
            break;
        case 10:
            r = func_02036ff8(b, a, out, p, arg);
            break;
        case 33:
            r = func_020372d0(a, b, out, p, arg);
            break;
        case 12:
            r = func_020372d0(b, a, out, p, arg);
            out->x *= -1;
            out->y *= -1;
            out->z *= -1;
            break;
        case 18:
            r = func_0203710c(a, b, out, p, arg);
            break;
        case 20:
            r = func_0203723c(a, b, out, p, arg);
            break;
        case 34:
            r = func_0203723c(b, a, out, p, arg);
            out->x *= -1;
            out->y *= -1;
            out->z *= -1;
            break;
        case 36:
            r = func_020371a4(a, b, out, p, arg);
            break;
        default:
            r = 0;
            func_02051a20();
            break;
    }
    if (r != 0) {
        ea = func_0203a934(a->id);
        eb = func_0203a934(b->id);
        func_0203a564(eb->id);
        if (data_020ac14c == NULL) {
            func_02039258(ea, eb, p, out, *arg);
        } else if (data_020ac14c(ea->type, eb->type) == 0) {
            func_02039258(ea, eb, p, out, *arg);
        }
    }
    return r;
}
