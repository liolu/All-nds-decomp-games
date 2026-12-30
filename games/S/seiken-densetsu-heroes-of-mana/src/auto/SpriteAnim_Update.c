#include "m2c.h"

extern void SpriteAnim_RefreshCell(u8 *o);
extern void SpriteAnim_SetFrameClamped(u8 *o, s32 a);
void SpriteAnim_Update(u8 *o) {
    s32 x40;
    s32 x3c;
    s32 sum;
    volatile s32 tmp[2];
    if (o[0x6C] & 4) {
        SpriteAnim_RefreshCell(o);
        o[0x6C] = o[0x6C] & ~4;
    }
    x40    = *(s32 *) (o + 0x40);
    x3c    = *(s32 *) (o + 0x3C);
    sum    = x3c + x40;
    tmp[0] = x40;
    tmp[1] = sum;
    SpriteAnim_SetFrameClamped(o, sum);
    if ((*(s32 *) (o + 0x3C) >> 16) != (x3c >> 16)) {
        o[0x6C] = o[0x6C] | 4;
    }
}
