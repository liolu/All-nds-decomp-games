/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x31DC];
    u32 size;
    u16 *src;
    u16 *dst;
    u8 pad1[0x3200 - 0x31E8];
    s32 min;
    s32 max;
    s32 step;
    s32 cur;
} Obj;

s32 func_02054788(Obj *, s32);
void func_02033c58(s32, void *, s32, s32, u32, s32);

void func_020547c8(Obj *obj) {
    u16 *src = obj->src;
    u16 *dst;
    s8 add;
    u32 count;
    s32 i;

    if (src == 0) return;
    dst = obj->dst;
    if (dst == 0) return;
    obj->cur += obj->step;
    if (obj->step > 0) {
        if (obj->max < (obj->cur >> 12)) {
            obj->cur = obj->max << 12;
            obj->step *= -1;
        }
    } else {
        if (obj->min > (obj->cur >> 12)) {
            obj->cur = obj->min << 12;
            obj->step *= -1;
        }
    }
    add = obj->cur >> 12;
    count = obj->size >> 1;
    for (i = 0; i < count; i++) {
        if (func_02054788(obj, i) == 0) {
            u16 c = src[i];
            s8 r = c & 0x1F;
            s8 g = (c >> 5) & 0x1F;
            s8 b = (c >> 10) & 0x1F;
            r += add;
            g += add;
            b += add;
            if (add > 0) {
                if (r > 0x1F) r = 0x1F;
                if (g > 0x1F) g = 0x1F;
                if (b > 0x1F) b = 0x1F;
            } else {
                if (r < 0) r = 0;
                if (g < 0) g = 0;
                if (b < 0) b = 0;
            }
            dst[i] = r | (g << 5) | (b << 10);
        } else {
            dst[i] = src[i];
        }
    }
    func_02033c58(0xA, obj->dst, 0, 0, count, 1);
}
