/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct { u16 visible : 1; u16 gouraud : 1; u16 rotate : 1; } QuadFlags;
typedef struct { u16 x; u16 y; } QuadVtx;
typedef struct {
    u8 pad0[8];
    s32 x, y, z;
    s32 sx, sy;
    QuadVtx v[4];
    u16 color[4];
    u8 alpha;
    u8 pad35;
    u16 angle;
    QuadFlags flags;
} Quad;

extern const s16 data_0208d014[];
void func_0200b840(s32 sinVal, s32 cosVal);

static inline void Translate(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x04000470 = x;
    *(volatile s32 *) 0x04000470 = y;
    *(volatile s32 *) 0x04000470 = z;
}
static inline void Scale(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x0400046C = x;
    *(volatile s32 *) 0x0400046C = y;
    *(volatile s32 *) 0x0400046C = z;
}
static inline void Vtx(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x0400048C = x | (y << 16);
    *(volatile u32 *) 0x0400048C = z;
}
static inline s16 SinT(s32 i) { return data_0208d014[i]; }
static inline void RotZ(s32 i) { func_0200b840(data_0208d014[i], data_0208d014[i + 1]); }
static inline s32 IsVisible(Quad *q) { return q->flags.visible ? 1 : 0; }
static inline s32 IsGouraud(Quad *q) { return q->flags.gouraud ? 1 : 0; }
static inline s32 IsRotate(Quad *q) { return q->flags.rotate ? 1 : 0; }

void func_020408ec(Quad *q) {
    if (IsVisible(q) && q->alpha != 0) {
        *(volatile u32 *) 0x040004A4 = (q->alpha << 16) | 0x20C0;
        *(volatile u32 *) 0x04000444 = 0;
        Translate(q->x, q->y, q->z);
        if (IsRotate(q)) {
            func_0200b840(SinT((q->angle >> 4) * 2), SinT((q->angle >> 4) * 2 + 1));
        }
        Scale(q->sx, q->sy, 0x1000);
        *(volatile u32 *) 0x04000500 = 1;
        *(volatile u32 *) 0x04000480 = q->color[0];
        Vtx(q->v[0].x, q->v[0].y, 0);
        if (IsGouraud(q)) *(volatile u32 *) 0x04000480 = q->color[1];
        Vtx(q->v[1].x, q->v[1].y, 0);
        if (IsGouraud(q)) *(volatile u32 *) 0x04000480 = q->color[2];
        Vtx(q->v[2].x, q->v[2].y, 0);
        if (IsGouraud(q)) *(volatile u32 *) 0x04000480 = q->color[3];
        Vtx(q->v[3].x, q->v[3].y, 0);
        *(volatile u32 *) 0x04000504 = 0;
        *(volatile u32 *) 0x04000448 = 1;
    }
}
