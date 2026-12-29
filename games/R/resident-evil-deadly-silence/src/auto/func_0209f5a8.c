/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
} Slot;
typedef struct {
    u16 maps[2][0x400];
    u16 *map;
    Slot slots[20];
    u8 pad1054[4];
    u16 tile;
    u8 engine : 1;
    u8 page : 1;
    u8 layer;
} Screen;

void func_02106070(u16, void *, u32);
void func_0209f6ac(Slot *);
void func_0209f464(Screen *);
void func_02003ba0(s32);

static inline void Clear16(void *dest, u32 size) {
    volatile u16 value = 0;
    func_02106070(value, dest, size);
}

void func_0209f5a8(Screen *self, u8 engine, u8 layer) {
    u32 i;

    self->engine = engine;
    self->layer  = layer;
    if (engine == 0) {
        self->page ^= 1;
    }
    self->tile = self->page * 0xFF + 1;
    self->map  = self->maps[self->page];
    for (i = 0; i < 20; i++) {
        func_0209f6ac(&self->slots[i]);
    }
    Clear16(self->map, 0x800);
    func_0209f464(self);
    func_02003ba0(self->layer + self->engine * 4);
}
