/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 magic;
    u16 mask;
    u16 width;
    u16 height;
} Header;

typedef struct {
    u8 active : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
} Flags;

typedef struct {
    s32 unk0;
    u8 buf[0x1000];
    Header *header;
    s32 x;
    s32 y;
    u8 pad1010[0x102C - 0x1010];
    s32 bg;
    s32 id;
    union { u8 raw; Flags f; } flags;
} Obj;

void func_02052750(Obj *, s32, s32);
void func_02052668(Obj *, s32, s32, s32, s32);
void func_020516bc(Obj *, s32, s32);
void func_02051a64(Obj *, s32, s32);
void func_02033068(s32, s32, void *, s32);
void func_0200f3ac(void *, s32, s32);

static inline s32 Left(Obj *o) {
    return o->x - 0x80;
}

static inline s32 Top(Obj *o) {
    return o->y - 0x80;
}

static inline s32 GetW(Header *h) { return h->width * 8; }
static inline s32 GetH(Header *h) { return h->height * 8; }
void func_020514a0(Obj *obj, Header *header, s32 sx, s32 sy, s32 raw) {
    s32 i;
    s32 y;
    s32 x;
    obj->flags.raw = 0;
    obj->flags.f.active = 1;
    func_02052750(obj, 1, 1);
    obj->header = header;
    if (header->magic == 0x5151) {
        if (header->mask & (1 << obj->id)) {
            obj->flags.f.b3 = 1;
        }
        if (obj->header->mask & (0x10 << obj->id)) {
            obj->flags.f.b4 = 1;
        }
        if (obj->header->mask & (0x100 << obj->id)) {
            obj->flags.f.b5 = 1;
        }
    }
    func_02052668(obj, sx, sy, 0, 0);
    if (raw != 0) {
        x = obj->x;
        y = obj->y;
    } else {
        s32 h = GetH(obj->header);
        s32 w = GetW(obj->header);
        s32 wm = w % 256;
        s32 hm = h % 256;

        if (wm == 0) {
            x = Left(obj);
        } else {
            s32 lw = w - 0x80;
            if (sx <= lw) {
                x = Left(obj);
            } else {
                s32 d = sx - lw;
                x = Left(obj) - d;
            }
        }
        if (hm == 0) {
            y = Top(obj);
        } else {
            s32 lh = h - 0x80;
            if (sy <= lh) {
                y = Top(obj);
            } else {
                s32 d = sy - lh;
                y = Top(obj) - d;
            }
        }
    }
    if (x < 0) {
        x = 0;
    }
    if (y < 0) {
        y = 0;
    }
    func_0200f3ac(obj->buf, 0, 0x1000);
    for (i = y; i < y + 0x100; i += 8) {
        func_020516bc(obj, x, i);
    }
    for (i = 0; i < 0x100; i += 8) {
        func_02051a64(obj, x + 0x100 + i, y);
    }
    func_02033068(obj->bg, 0, obj->buf, 0x1000);
}
