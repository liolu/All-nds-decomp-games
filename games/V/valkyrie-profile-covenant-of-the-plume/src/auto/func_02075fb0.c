/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 attr01;
    union {
        u32 attr23;
        u16 attr2;
    } u;
} Oam;

typedef struct {
    u8 pad_00[4];
    Oam *oam;
} Screen;

void func_02005a7c(void *p, u32 size);
void func_02003518(const void *src, u32 offset, u32 size);
extern Screen data_020be0b0;

static inline void SetBitmapMode(void) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x60) | 0x20;
}

static inline void SetObj(Oam *oam, s32 x, s32 y, s32 priority, s32 mode, s32 shape, s32 name, s32 alpha) {
    oam->attr01  = (y & 0xFF) | (mode << 10) | shape | ((x & 0x1FF) << 16);
    oam->u.attr2 = (u16) (name | (priority << 10) | (alpha << 12));
}

void func_02075fb0(void) {
    Oam *oam = data_020be0b0.oam;
    s32 i;
    s32 y;
    s32 x;
    Oam *obj;
    Oam *p;

    SetBitmapMode();
    p = oam;
    for (i = 0; i < 128; i++) {
        p->attr01   = 0;
        p->u.attr23 = 0;
        p++;
    }
    obj = oam;
    for (y = 0; y < 0xC0; y += 0x40) {
        for (x = 0; x < 0x100; x += 0x40, obj++) {
            SetObj(obj, x, y, 0, 3, 0xC0000000, (x >> 3) + (y >> 3 << 5), 15);
        }
    }
    func_02005a7c(oam, 0x400);
    func_02003518(oam, 0, 0x400);
}
