/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    u8 pad[12];
    s32 texture;
} Head;
typedef struct {
    s32 x, y;
} Pair;
typedef struct {
    s32 v[9];
} Tex;
typedef struct {
    Head *head;
    s32 f4;
    Tex *tex;
    Tex *a;
    Tex *b;
    s32 r14;
    s32 r18;
} Ctx;
typedef struct {
    Head *head;
    s32 f4;
    s32 *tex;
    s32 *a2;
    s32 r10;
    s32 r14;
    s32 r18;
} Obj;
s32 func_02022384(void *a, s32 i);
s32 func_0202237c(void *a, s32 i);
s32 func_020223d4(void *a, s32 i);
s32 func_020223c8(void *a, s32 i);
extern Obj *data_020af2b0;
static inline s32 GetA(void *t, s32 i) {
    if (func_02022384(t, i)) {
        return func_0202237c(t, i);
    } else {
        return 0;
    }
}
static inline s32 GetB(void *t, s32 i) {
    if (func_020223d4(t, i)) {
        return func_020223c8(t, i);
    } else {
        return 0;
    }
}
static inline void Trans(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x04000470 = x;
    *(volatile u32 *) 0x04000470 = y;
    *(volatile u32 *) 0x04000470 = z;
}
void func_0202659c(Obj *o) {
    s32 tex;
    data_020af2b0 = o;
    tex           = o->head->texture;
    if (tex == 0) {
        *(volatile u32 *) 0x04000440 = 0;
        *(volatile u32 *) 0x04000444 = 0;
        {
            Head *h = o->head;
            Trans(-h->x, -h->y, 0);
        }
        *(volatile u32 *) 0x04000440 = 1;
        o->r14                       = GetA(data_020af2b0->tex, 0);
        o->r18                       = GetB(data_020af2b0->a2, 0);
    } else {
        Tex *t = (Tex *) o->tex;
        u32 v;
        if (func_02022384(t, tex)) {
            v = (u32) func_0202237c(t, tex) >> (((t->v[8] & 0x700000) >> 20) + 5);
        } else {
            v = 0;
        }
        data_020af2b0->r10 = v;
    }
}
