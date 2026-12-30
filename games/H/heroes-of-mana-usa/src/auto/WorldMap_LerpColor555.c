#include "m2c.h"
typedef struct {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
} Color555;
s32 _s32_div_f(s32, s32);

void WorldMap_LerpColor555(Color555 *from, Color555 *to, Color555 *dst, s32 weight, s32 den) {
    u32 fromRed;
    u32 fromGreen;
    u32 fromBlue;
    dst->a = 0;
    if (weight >= den) {
        *(u16 *) dst = (*(u16 *) dst & ~0x1F) | (GET_BITS(*(u16 *) to, 0, 5) & 0x1F);
        dst->g       = to->g;
        dst->b       = to->b;
        return;
    }
    fromRed = *(u16 *) from << 0x1B;
    *(u16 *) dst =
        (*(u16 *) dst & ~0x1F) |
        ((u16) (_s32_div_f(weight * (GET_BITS(*(u16 *) to, 0, 5) - (fromRed >> 0x1B)), den) + (fromRed >> 0x1B)) & 0x1F);
    fromGreen = *(u16 *) from << 0x16;
    *(u16 *) dst =
        (*(u16 *) dst & ~0x3E0) |
        ((u32) ((u16) (_s32_div_f(weight * (GET_BITS(*(u16 *) to, 5, 5) - (fromGreen >> 0x1B)), den) + (fromGreen >> 0x1B))
                << 0x1B) >>
         0x16);
    fromBlue = *(u16 *) from << 0x11;
    *(u16 *) dst =
        (*(u16 *) dst & ~0x7C00) |
        ((u32) ((u16) (_s32_div_f(weight * (GET_BITS(*(u16 *) to, 10, 5) - (fromBlue >> 0x1B)), den) + (fromBlue >> 0x1B))
                << 0x1B) >>
         0x11);
}
