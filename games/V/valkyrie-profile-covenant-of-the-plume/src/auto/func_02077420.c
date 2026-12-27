/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    MODE_0,
    MODE_1,
    MODE_2,
    MODE_3
} Mode;
typedef enum {
    CULL_0,
    CULL_1,
    CULL_2,
    CULL_3
} Cull;

typedef struct {
    void *matrix;
    u16 misc;
    u8 light;
    u8 mode;
    u8 cull;
    s8 id;
    u8 alpha;
} PolygonAttr;

void func_0205f194(void *a);

static inline void SetPolygonAttr(s32 light, Mode mode, Cull cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

void func_02077420(PolygonAttr *self) {
    SetPolygonAttr(self->light, (Mode) self->mode, (Cull) self->cull, self->id, self->alpha, self->misc);
    if (self->matrix != NULL) {
        func_0205f194(self->matrix);
    }
}
