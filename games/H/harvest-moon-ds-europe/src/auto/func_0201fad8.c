#include "m2c.h"
typedef struct {
    s16 value;
    u8 b;
    u8 c;
    u8 changed;
    u8 pad5;
    u8 flip;
    u8 pad7;
} Entry;
typedef struct {
    s32 unk0;
    s32 x;
    s32 y;
    s32 unkC;
    u8 visible;
    u8 pad[11];
} Sprite;
void func_02018fb8(void *, s32);
s32 func_020201b8(s32, s32);
s32 func_020201e0(s32, s32);
s32 func_020a876c(void *);
void func_02125e88(s32, s32, s32, void *);
extern const u8 data_02149c44[][2];
extern const u8 data_02149c45[][2];
static inline void setPos(Sprite *s, s32 x, s32 y) {
    s->x       = x;
    s->y       = y;
    s->visible = 1;
}
void func_0201fad8(s8 *self, s32 index) {
    s32 n        = index - 3;
    Entry *entry = (Entry *) (self + 0x47BC) + (n);
    Sprite *sprite;
    s32 tile;

    if (entry->changed == 0) {
        return;
    }
    sprite = (Sprite *) (self + 0x4378) + n;
    if (func_020a876c(entry) != 0) {
        func_02018fb8(&sprite->x, 0);
    } else {
        tile = func_020201b8(index, entry->flip == 0 ? 1 : 0);
        func_02125e88(entry->value, tile, func_020201e0(index, entry->flip == 0 ? 1 : 0), &sprite->x);
        setPos(sprite, data_02149c44[index][0] << 8, data_02149c45[index][0] << 8);
        func_02018fb8(&sprite->x, 1);
        entry->flip = entry->flip == 0 ? 1 : 0;
    }
    entry->changed = 0;
}
