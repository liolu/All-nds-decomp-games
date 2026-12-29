/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 x, y, w, h;
} Rect;
typedef struct {
    u8 unk_00[2];
    u8 used;
    u8 unk_03;
} Slot;
typedef struct {
    u8 unk_00[0x1000];
    u16 *map;
    Slot slots[1];
} Screen;

void func_02106070(u16, void *, u32);
void func_0209f464(Screen *);

static inline void Clear16(void *dest, u32 size) {
    volatile u16 value = 0;
    func_02106070(value, dest, size);
}

void func_0209f3cc(Screen *self, s32 index, Rect *rect) {
    Slot *slot = &self->slots[index];
    u8 i;

    if (slot->used == 1) {
        for (i = 0; i < rect->h; i++) {
            Clear16(&self->map[rect->x + (rect->y + i) * 32], rect->w * 2);
        }
        func_0209f464(self);
        slot->used = 0;
    }
}
