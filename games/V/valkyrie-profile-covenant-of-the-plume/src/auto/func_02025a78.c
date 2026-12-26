/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec2 {
    s32 x;
    s32 y;
} Vec2;

typedef struct Mtx22 {
    s32 m00;
    s32 m01;
    s32 m10;
    s32 m11;
} Mtx22;

typedef union Oam {
    u32 attr01;
    struct {
        u32 y : 8;
        u32 mode : 2;
        u32 objMode : 2;
        u32 mosaic : 1;
        u32 colors : 1;
        u32 shape : 2;
        u32 x : 9;
        u32 affine : 5;
        u32 size : 2;
    } bits;
} Oam;

typedef struct RenderCore {
    void *surface;  // 0x00
    int affineMode; // 0x04: 0 = keep, 1 = normal, 2 = double size
} RenderCore;

extern const u16 data_02093f08[3][4];
extern const u16 data_02093ef0[3][4];
extern RenderCore *data_020af2b0;

static inline s32 Oam_X(const Oam *oam) {
    s16 x = (s16) ((oam->attr01 & 0x01FF0000) >> 16);
    if (x > 0xFF) {
        x |= 0xFF00;
    }
    return x;
}

static inline s32 Oam_Y(const Oam *oam) {
    s16 y = (s16) (oam->attr01 & 0xFF);
    if (y > 0x7F) {
        y |= 0xFF00;
    }
    return y;
}

static inline int Oam_Mode(const Oam *oam) {
    int mode = oam->attr01 & 0x300;
    if (mode == 0x100 || mode == 0x300) {
        return mode;
    }
    return mode | (oam->attr01 & 0x30000000);
}

typedef enum {
    NO,
    YES
} Bool;

static inline Bool Mode_IsDouble(int mode) {
    return (Bool) (mode == 0x300);
}

static inline int Oam_Shape(const Oam *oam) {
    return oam->attr01 & 0xC000C000;
}

static inline int Shape_Width(int shape) {
    return data_02093f08[(shape & 0xC000) >> 14][(shape & 0xC0000000) >> 30];
}

static inline int Shape_Height(int shape) {
    return data_02093ef0[(shape & 0xC000) >> 14][(shape & 0xC0000000) >> 30];
}

static inline void Oam_SetMode(Oam *oam, int mode) {
    switch (mode) {
        default:
            oam->attr01 = (oam->attr01 & 0xC1FFFCFF) | mode;
            break;
        case 0x100:
            oam->attr01 = (oam->attr01 & 0xC1FFFCFF) | mode;
            break;
    }
}

static inline void Transform(const Mtx22 *m, const Vec2 *in, Vec2 *out) {
    Vec2 temp;
    Vec2 *dst = in == out ? &temp : out;
    dst->x    = (s32) (((s64) m->m10 * in->y + 0x1000 + (s64) m->m00 * in->x) >> 12);
    dst->y    = (s32) (((s64) m->m11 * in->y + 0x1000 + (s64) m->m01 * in->x) >> 12);
    if (dst == &temp) {
        *out = temp;
    }
}

void func_02025a78(const Mtx22 *m, Oam *oam, const Vec2 *base) {
    Vec2 pos;

    pos.x = Oam_X(oam) << 12;
    pos.y = Oam_Y(oam) << 12;
    if (Oam_Mode(oam) == 0x300) {
        int shape = Oam_Shape(oam);
        pos.x += Shape_Width(shape) << 11;
        pos.y += Shape_Height(shape) << 11;
    }
    Transform(m, &pos, &pos);
    if (data_020af2b0->affineMode != 0) {
        Oam_SetMode(oam, data_020af2b0->affineMode == 2 ? 0x300 : 0x100);
    }
    {
        int mode   = Oam_Mode(oam);
        int shape  = Oam_Shape(oam);
        int width  = Shape_Width(shape) >> 1;
        int height = Shape_Height(shape) >> 1;
        pos.x += -(width << 12) + m->m00 * width + m->m10 * height;
        pos.y += -(height << 12) + m->m01 * width + m->m11 * height;
        if (Mode_IsDouble(mode)) {
            pos.x -= width << 12;
            pos.y -= height << 12;
        }
    }
    pos.x += base->x;
    pos.y += base->y;
    {
        int y       = pos.y >> 12;
        int x       = pos.x >> 12;
        oam->attr01 = (oam->attr01 & 0xFE00FF00) | (y & 0xFF) | ((x & 0x1FF) << 16);
    }
}
