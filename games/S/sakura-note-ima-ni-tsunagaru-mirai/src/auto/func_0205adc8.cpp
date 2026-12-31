/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Vec3 { s32 x; s32 y; s32 z; };
struct Obj { s32 type; u8 pad4[0x10]; s32 w; s32 h; };
extern "C" {
void func_0205ab40(void *, Obj *, Vec3 *);
s32 func_0206dc20(void *, Vec3 *, s32 *, Vec3 *, s32 *);
s32 func_0206dd10(void *, Vec3 *, Vec3 *);
s32 func_0200978c(s32, s32);
s32 func_0205ac80(void *, Obj *);
extern u8 data_021c1a60[];
}
static inline u16 Angle(const Vec3 &from, const Vec3 &to) {
    Vec3 a = from;
    Vec3 b = to;
    return func_0200978c(a.y - b.y, a.x - b.x) - 0x4000;
}
extern "C" s32 func_0205adc8(void *self, Obj *obj1, Obj *obj2) {
    Vec3 pos1;
    Vec3 pos2;
    func_0205ab40(self, obj1, &pos1);
    func_0205ab40(self, obj2, &pos2);
    s32 box1 = 0;
    s32 box2 = 0;
    if ((obj1->w == 0 && obj1->h == 0) || (obj2->w == 0 && obj2->h == 0)) return 0;
    if (obj1->type == 1 || obj1->type == 3 || obj1->type == 4) box1 = 1;
    if (obj2->type == 1 || obj2->type == 3 || obj2->type == 4) box2 = 1;
    if (box1 && box2) return func_0206dc20(data_021c1a60, &pos1, &obj1->w, &pos2, &obj2->w);
    if (!box1 && box2) {
        s32 dist = func_0206dd10(data_021c1a60, &pos1, &pos2);
        u16 dir = Angle(pos2, pos1);
        s32 r = func_0205ac80(self, obj1);
        s32 half;
        if (dir < 0x2000 || dir > 0xE000 || (dir > 0x6000 && dir < 0xA000)) half = obj2->h / 2;
        else half = obj2->w / 2;
        return dist <= r + half;
    }
    if (box1 && !box2) {
        s32 dist = func_0206dd10(data_021c1a60, &pos1, &pos2);
        u16 dir = Angle(pos1, pos2);
        s32 r = func_0205ac80(self, obj2);
        s32 half;
        if (dir < 0x2000 || dir > 0xE000 || (dir > 0x6000 && dir < 0xA000)) half = obj1->h / 2;
        else half = obj1->w / 2;
        return dist <= half + r;
    }
    if (!box1 && !box2) {
        s32 dist = func_0206dd10(data_021c1a60, &pos1, &pos2);
        s32 r1 = func_0205ac80(self, obj1);
        s32 r2 = func_0205ac80(self, obj2);
        if (r1 < 0x1000 || r2 < 0x1000) return 0;
        return dist <= r1 + r2;
    }
    return 0;
}
