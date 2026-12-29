/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Rect;
typedef struct {
    Rect from;
    Rect to;
    s16 depth;
    s16 frames;
    s32 color;
    s32 width;
} Frame;
typedef struct {
    u8 unk_00[0x15];
    u8 kind;
    u8 unk16;
    u8 line;
    u8 unk_18[0x1a];
    s16 count;
} Obj;
void func_0207aae0(s32, s32, s32, Vec *);
void func_0208fe60(s32, Vec *, Vec *);
void func_02090288(s32, s32, s32);
void func_0209168c(void);
void func_02091800(void);
extern Frame data_0211be38[];

s32 func_02014580(Obj *obj, s32 dir) {
    Rect rect;
    Vec a;
    Vec b;
    Vec va;
    Vec vb;
    Frame *frame = &data_0211be38[obj->kind];
    s32 done     = 0;
    s32 depth;

    func_02090288(obj->line, frame->color, frame->width);
    if (obj->count < 0) {
        obj->count = 0;
    }
    if (obj->count > frame->frames) {
        obj->count = frame->frames;
    }
    if (obj->count == 0) {
        rect = frame->from;
    } else if (obj->count == frame->frames) {
        rect = frame->to;
    } else {
        rect.x0 = frame->from.x0 + obj->count * ((frame->to.x0 - frame->from.x0) / frame->frames);
        rect.x1 = frame->from.x1 + obj->count * ((frame->to.x1 - frame->from.x1) / frame->frames);
        rect.y0 = frame->from.y0 + obj->count * ((frame->to.y0 - frame->from.y0) / frame->frames);
        rect.y1 = frame->from.y1 + obj->count * ((frame->to.y1 - frame->from.y1) / frame->frames);
    }
    func_0209168c();
    depth = (frame->depth << 12) / 18;
    func_0207aae0(rect.x0, rect.y0, depth, &va);
    func_0207aae0(rect.x1, rect.y1, depth, &vb);
    b = a = va;
    b.y   = vb.y;
    func_0208fe60(obj->line, &a, &b);
    a = b = vb;
    a.y   = va.y;
    func_0208fe60(obj->line, &a, &b);
    func_02091800();
    switch (dir) {
        case 1:
            if (obj->count == frame->frames) {
                done = 1;
            } else {
                obj->count++;
            }
            break;
        case -1:
            if (obj->count == 0) {
                done = 1;
            } else {
                obj->count--;
            }
            break;
    }
    return done;
}
