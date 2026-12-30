#include "m2c.h"

typedef struct {
    s32 w[8];
} Quad;

void func_ov018_021fe40c(void *self, s32 a, s32 b, void *size, Quad quad, s32 color);

static inline void PolygonAttr(u32 light, u32 mode, u32 cull, s32 id, s32 alpha, u32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

void func_ov018_021fe398(void *self, s32 a, s32 b, void *size, Quad quad, s32 color, s16 alpha, s16 id) {
    PolygonAttr(0, 0, 3, id, alpha, 0);
    func_ov018_021fe40c(self, a, b, size, quad, color);
}
