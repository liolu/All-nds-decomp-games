#include "m2c.h"
struct T {
    u8 type : 3;
};
struct Ent {
    u8 a, b, c, d, e, f, g, h;
};
struct Scr {
    s32 a;
    void *owner;
};
struct Clock {
    virtual void v0();
    virtual void v1();
    virtual u32 v2();
};
extern "C" {
extern u8 data_02192db8[];
extern const Ent data_0215bf88[];
extern Scr *data_021c8c68[2];
s32 func_020bf2fc(s32 a);
T *func_020bf270(s32 n, s32 x, s32 y);
void func_020fa4cc(Scr *s, s32 x, s32 y, s32 tile);
}
static inline u32 ticks() {
    void *x = data_02192db8;
    return ((Clock *) &x)->v2();
}
static inline void draw(s32 i, void *owner, s32 x, s32 y, s32 tile, s32 pal) {
    if (data_021c8c68[i] != 0 && data_021c8c68[i]->owner == owner) {
        func_020fa4cc(data_021c8c68[i], x, y, tile);
        if (pal != 0xffff) {
            func_020fa4cc(data_021c8c68[i], x, y, pal);
        }
    }
}
extern "C" s32 func_020bb400(s32 owner, s32 x, s32 y, s32 item) {
    s32 n = func_020bf2fc(owner);
    T *p  = func_020bf270(n, x, y);
    s32 tile, id;
    s32 pal;
    if (p == 0 || p->type != 0) {
        return 0;
    }
    pal = 0x400;
    if (n < 6) {
        if ((ticks() / 1080000 & 3) == 3) {
            pal = 0xffff;
        }
    }
    switch (item) {
        case 0x18b:
            id   = 1;
            tile = 0xb500;
            break;
        case 0x18a:
            id   = 2;
            tile = 0xb502;
            break;
        case 0x18d:
            id   = 0x18;
            tile = 0xb501;
            break;
        case 0x18e:
            id   = 0x19;
            tile = 0xb505;
            break;
        case 0x18f:
            id   = 0x1a;
            tile = 0xb503;
            break;
        default:
            return 0;
    }
    *(u32 *) p = (id << 8) + 3;
    *(u32 *) p += data_0215bf88[id].g << 15;
    draw(0, (void *) owner, x, y, tile, pal);
    draw(1, (void *) owner, x, y, tile, pal);
    return 1;
}
