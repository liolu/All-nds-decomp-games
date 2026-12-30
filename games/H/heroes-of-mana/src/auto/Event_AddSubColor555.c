#include "m2c.h"
typedef struct Color555 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
} Color555;
s32 _s32_div_f(s32, s32);
void Event_AddSubColor555(Color555 *src, Color555 *tint, Color555 *dst, s32 level, s32 maxLevel, s32 isAdd) {
    s32 dr, dg, db, value;
    dst->a = 0;
    dr     = _s32_div_f(tint->r * level, maxLevel);
    dg     = _s32_div_f(tint->g * level, maxLevel);
    db     = _s32_div_f(tint->b * level, maxLevel);
    if (isAdd == 0) {
        dst->b = 0;
        dst->g = dst->b;
        dst->r = dst->g;
        value  = src->r - dr;
        if (value > 0) {
            dst->r = value;
        }
        value = src->g - dg;
        if (value > 0) {
            dst->g = value;
        }
        value = src->b - db;
        if (value > 0) {
            dst->b = value;
        }
    } else {
        dst->b = 0x1F;
        dst->g = dst->b;
        dst->r = dst->g;
        value  = dr + src->r;
        if (value < 0x1F) {
            dst->r = value;
        }
        value = dg + src->g;
        if (value < 0x1F) {
            dst->g = value;
        }
        value = db + src->b;
        if (value < 0x1F) {
            dst->b = value;
        }
    }
}