#include "hwregs.h"
#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 polygonMode;
} GEngine;

void GEngine_BeginTriangles(GEngine *self, s32 alpha) {
    s32 polygonAlpha;
    s32 polygonMode;

    polygonMode                          = 0;
    *(volatile s32 *) REG_MTX_PUSH_ADDR  = 0;
    *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x80000;
    polygonAlpha                         = alpha >> 3;
    *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x80000;
    *(volatile s32 *) REG_MTX_SCALE_ADDR = 0x80000;
    if (polygonAlpha > 0) {
        polygonMode = self->polygonMode;
    }
    *(volatile s32 *) REG_POLYGON_ATTR_ADDR =
        ((self->unk_4 * 0x10) | (polygonMode << 6) | ((polygonAlpha + 0x20) << 0x18) | (polygonAlpha << 0x10));
    *(volatile s32 *) REG_BEGIN_VTXS_ADDR = 0;
}
