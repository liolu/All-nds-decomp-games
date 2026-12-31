/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Size { s32 w, h; };
struct Vec3 { s32 x, y, z; };
extern "C" {
s32 func_ov001_021c51d0(void *);
s32 func_ov001_021c2bbc(void *, Vec3 *, const Size &, Vec3 *, s32 *, u16);
}
static inline Size GetSize(u8 *o) {
    if (func_ov001_021c51d0(o) == 1) {
        return *(Size *) (o + 0x828);
    }
    return *(Size *) (o + 0x32C);
}
static inline Size GetHitSize(u8 *o) { const Size &r = GetSize(o); return r; }
extern "C" s32 func_ov001_021c5fd4(u8 *arg0) {
    Vec3 target;
    s32 z = 0;
    Vec3 pos = {0, 0, 0};
    if (func_ov001_021c51d0(arg0) == 1) {
        pos.x = *(s32 *) (arg0 + 0x820);
        pos.y = *(s32 *) (arg0 + 0x824);
    }
    target.x = *(s32 *) (arg0 + 0x1A8);
    target.y = *(s32 *) (arg0 + 0x1AC) + 0x1000;
    func_ov001_021c2bbc(*(void **) (arg0 + 0x764), &target, GetHitSize(arg0), &pos, &z, 0);
    return (z & 2) ? 1 : 0;
}
