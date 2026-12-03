/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} AnimOut;

typedef struct {
    u8 pad[0x10];
    void *anim;
} ObjRes;

typedef struct {
    u32 lo : 7;
    u32 dirty : 1;
    u32 mid : 3;
    u32 dir : 3;
    u32 mid2 : 16;
    u32 f30 : 1;
    u32 f31 : 1;
    u8 pad4[4];
    u32 lo8 : 27;
    u32 kind : 2;
    u32 hi8 : 3;
    u8 padc[4];
    ObjRes *res;
    u8 pad14[0x39 - 0x14];
    u8 set;
    u8 pad3a[0xF4 - 0x3A];
    u16 frame;
    u16 anim;
    u16 f8;
    u16 fa;
    u16 fc;
} Obj;

typedef struct {
    u8 pad[0x1E0];
    s32 f1e0;
} Game;

extern Game *data_ov000_02051548;
extern void getAnimation(void *, s32, s32, AnimOut *);

void OnceDrawObj(Obj *o) {
    AnimOut out;
    u32 frame;
    u32 f30;
    u32 f31;
    s32 n;

    f30   = o->f30;
    f31   = o->f31;
    frame = o->set * 8 + ((o->dir + ((u16) ((s32) (-(data_ov000_02051548->f1e0 - 0x2A3) << 16) / 1200) >> 13)) & 7);
    if (o->frame == frame && f30 == 0) {
        return;
    }
    o->frame = frame;
    if (o->kind != 2) {
        getAnimation(o->res->anim, o->frame >= 8 ? ((o->frame - 8) >> 1) + 8 : o->frame, o->anim, &out);
    } else {
        getAnimation(o->res->anim, o->frame, o->anim, &out);
    }
    o->f8 = out.b;
    o->fa = out.a;
    if (o->fc != out.c) {
        o->fc    = out.c;
        o->dirty = 1;
    }
    o->f30 = f30;
    o->f31 = f31;
}
