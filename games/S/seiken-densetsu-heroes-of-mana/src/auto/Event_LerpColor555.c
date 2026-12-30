#include "m2c.h"
typedef struct Color555 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
} Color555;
s32 _s32_div_f(s32, s32);

void Event_LerpColor555(Color555 *from, Color555 *to, Color555 *dst, s32 level, s32 maxLevel) {
    u32 redBits;
    u32 greenBits;
    u32 blueBits;
    u16 t;
    dst->a = 0;
    if (level >= maxLevel) {
        *(u16 *) dst = (*(u16 *) dst & ~0x1F) | (GET_BITS(*(u16 *) to, 0, 5) & 0x1F);
        dst->g       = to->g;
        dst->b       = to->b;
        return;
    }
    redBits = *(u16 *) from << 0x1B;
    *(u16 *) dst =
        (*(u16 *) dst & ~0x1F) |
        ((u16) (_s32_div_f(level * (GET_BITS(*(u16 *) to, 0, 5) - (redBits >> 0x1B)), maxLevel) + (redBits >> 0x1B)) & 0x1F);
    greenBits = *(u16 *) from << 0x16;
    *(u16 *) dst =
        (*(u16 *) dst & ~0x3E0) |
        ((u32) ((u16) (_s32_div_f(level * (GET_BITS(*(u16 *) to, 5, 5) - (greenBits >> 0x1B)), maxLevel) + (greenBits >> 0x1B))
                << 0x1B) >>
         0x16);
    blueBits = *(u16 *) from << 0x11;
    *(u16 *) dst =
        (*(u16 *) dst & ~0x7C00) |
        ((u32) ((u16) (_s32_div_f(level * (GET_BITS(*(u16 *) to, 10, 5) - (blueBits >> 0x1B)), maxLevel) + (blueBits >> 0x1B))
                << 0x1B) >>
         0x11);
}
