/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 x;
    s16 y;
    s16 unk4;
    u16 unk6;
    s16 unk8;
    s16 width0;
    s16 height0;
    s16 width;
    s16 height;
    u8 unk_12[2];
    s16 color;
    u8 unk_16[2];
    s32 scaleX;
    s32 scaleY;
    s16 unk20;
    s16 unk22;
    u8 alpha;
    u8 unk25;
    u8 unk26;
    u8 unk27;
    void *texture;
    u8 unk_2c[0x18];
} Sprite;

void func_01ffc510(Sprite *);
void func_020b8818(Sprite *);
s32 func_01ff8000(s32);
void func_021060a4(u32, void *, s32);

static inline void ClearFast(void *dst, s32 size) {
    volatile u32 tmp = 0;

    func_021060a4(tmp, dst, size);
}

void func_02072ef8(s32 arg0) {
    Sprite sprite;
    u16 t     = arg0 * 8;
    u16 scale = t * t / 16 + 0x1000;
    s16 y     = scale * 64 / 0x2000 + 0x40;
    u16 i;

    arg0 = arg0 * arg0;

    ClearFast(&sprite, sizeof(Sprite));
    sprite.unk4    = 0xA;
    sprite.unk8    = 0;
    sprite.width0  = 1;
    sprite.height0 = 0x40;
    sprite.width   = sprite.width0;
    sprite.height  = sprite.height0;
    sprite.color   = 0x7FFF;
    sprite.scaleX  = 0x1000;
    sprite.scaleY  = scale;
    sprite.unk20   = 0;
    sprite.unk22   = 0;
    sprite.alpha   = 0x1F;
    sprite.unk25   = 0;
    sprite.unk26   = 3;
    sprite.texture = data_0214dc30;
    func_020b8818(&sprite);
    for (i = 0; i < 0x100; i++) {
        sprite.x    = i;
        sprite.y    = y - ((u32) (arg0 * func_01ff8000(i << 12)) >> 13);
        sprite.unk6 = i;
        func_01ffc510(&sprite);
    }
}
