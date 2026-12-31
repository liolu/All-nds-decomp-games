/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 x; s32 y; } Pair;
typedef struct { s32 x; s32 y; s32 z; } Vec3;
s32 func_0200978c(s32, s32);
s32 func_0206e860(Pair, Pair, s32);
extern s16 data_0208d014[];

static inline s32 Mul(s32 a, s32 b) { return (s32) (((s64) a * b + 0x800) >> 12); }
static inline s16 SinIdx(s32 a) { return *(s16 *) ((u8 *) data_0208d014 + ((a >> 4) << 1) * 2); }
static inline s16 CosIdx(s32 a) { return *(s16 *) ((u8 *) data_0208d014 + (((a >> 4) << 1) + 1) * 2); }
typedef struct { Pair pos; Pair end; } Seg;
static inline u16 Angle(Vec3 from, Vec3 to) { return func_0200978c(to.y - from.y, to.x - from.x) - 0x4000; }
s32 func_0206e8c4(Vec3 a, Vec3 b, Vec3 c, s32 len, u16 w, u16 h) {
    Seg seg;
    s32 r = (w * w + h * h) << 12;
    u16 angle = Angle(b, a);
    s32 co = CosIdx((u16) (angle + 0x4000));
    s32 s = SinIdx((u16) (angle + 0x4000));

    u16 i;

    for (i = 0; i < (len >> 12) / h; i++) {
        seg.pos.x = b.x + Mul(co, h * (i + 1));
        seg.pos.y = b.y + Mul(s, h * (i + 1));
        seg.end.x = c.x;
        seg.end.y = c.y;
        if (func_0206e860(seg.pos, seg.end, r) != 0) {
            return 1;
        }
    }
    return 0;
}
