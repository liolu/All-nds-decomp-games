/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Bg {
    u8 unk_00[4];
    u16 offset;
    u16 size;
    u8 dirty;
    void *src;
} Bg;

extern Bg data_027e01bc;
extern Bg data_027e01fc;
extern u16 data_0213f2e8[][0x400];
void func_02091d4c(s32 text, u16 *dst, u16 id, u32 attr);

static inline u32 Attr(s32 w, s32 pal, u8 font) {
    return (w & 0xFFF) | (pal << 12) | (font << 24);
}
static inline u32 Attr2(s32 w, s32 pal, s32 font) {
    return (w & 0xFFF) | (pal << 12) | ((u8) font << 24);
}
static inline u32 Attr3(s32 w, s32 pal, u8 font) {
    u32 attr = (w & 0xFFF) | (pal << 12);
    return attr | (font << 24);
}

void func_020b8b7c(s32 bg, s32 x, s32 y, s32 text, u16 id, u8 width) {
    Bg *ctl;
    s32 font;
    u16 *map;

    if (bg == 0) {
        font = 1;
        ctl  = &data_027e01bc;
    } else {
        font = 5;
        ctl  = &data_027e01fc;
    }
    map = data_0213f2e8[bg];
    func_02091d4c(text, &map[x + (y << 5)], id, ((u8) font << 24) | (((width << 3) & 0xFFF) | 0x1000));
    ctl->offset = 0;
    ctl->src    = map;
    ctl->size   = 0x800;
    ctl->dirty  = 1;
}
