#include "m2c.h"

typedef struct {
    u8 unk_00[0xA];
    u16 frameCount;
    u8 unk_0C[0x14];
    u16 colors[1][33][17];
} Shade;

typedef struct {
    u8 unk_000[0x2DC];
    s32 unk_2DC;
    s32 unk_2E0;
    u8 unk_2E4[4];
    u32 texture[2];
    u32 palette[2];
    u8 unk_2F8[0x10];
    s32 effect;
    s32 effectTime;
    Shade *shades[2];
    s32 unk_318;
    s32 unk_31C;
    s32 unk_320;
    s32 shadeFrame[2];
    u8 unk_32C;
    u8 isDark;
} Movie;

typedef struct {
    s32 v[17];
} Table17;

typedef struct {
    s32 v[33];
} Table33;

typedef struct {
    s32 s;
    s32 t;
} TexCoord;

typedef struct {
    TexCoord v[4];
} TexCoords;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

s32 func_02007998(void *clock);
s32 func_02052e34(void *arg0, s16 screen);
s32 func_02098d00(void *arg0);
extern const TexCoords data_020e4b74;
extern const Table17 data_020e4bcc;
extern const Table17 data_020e4c10;
extern const Table33 data_020e4c54;
extern const Table33 data_020e4cd8;
extern u8 data_02100ee8[];
extern u8 data_02102d5c[];
extern u8 data_02107b98[];

typedef enum {
    SLOT_NEW,
    SLOT_OLD
} Slot;

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Begin(s32 mode) {
    *(volatile u32 *) 0x04000500 = mode;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void SetTexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void SetColor(u16 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void SetVertex(s16 x, s16 y, u16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline void SetVertexXY(s16 x, s16 y) {
    *(volatile u32 *) 0x04000494 = (u32) (u16) x | ((u32) (u16) y << 16);
}

static inline void SetDepth(s32 value) {
    Begin(0);
    SetVertex(0x2000, 0x2000, value);
    SetVertexXY(0x2000, 0x2000);
    SetVertexXY(0x2000, 0x2000);
    End();
}

static inline s16 FxMul3(s32 a, s32 b) {
    return (s16) (((s64) a * b + 0x800) >> 12);
}

static inline s32 FxMul4(s32 a, s32 b) {
    s64 product = (s64) a * b;

    product += 0x800;
    return (s32) (product >> 12);
}

static inline s16 Divide(s32 value, s32 count) {
    return value / count;
}

static inline s32 FxMul2(s32 a, s32 b) {
    s64 product = (s64) b * a;

    return (s32) ((product + 0x800) >> 12);
}

static inline int Blend(u16 color, int redPart, s32 otherPart, int rest) {
    u16 b = (color & 0x7C00) >> 10;
    u16 g = (color & 0x3E0) >> 5;
    u16 r = color & 0x1F;

    b = ((otherPart + b * rest) & 0x1F0) << 6;
    g = ((otherPart + g * rest) & 0x1F0) << 1;
    r = (redPart + r * rest) >> 4;
    return b + g + r;
}

static inline u16 BlendWhite(s32 redPart, s32 otherPart, u16 rest) {
    s32 other = (0x1F * rest + otherPart) & 0x1F0;

    return (u16) (other << 1) + (u16) (other << 6) + (u16) ((0x1F * rest + redPart) >> 4);
}

static inline u16 BlendWhite2(s32 redPart, s32 otherPart, u16 rest) {
    u16 value = ((0x1F * rest + otherPart) >> 4) & 0x1F;
    u16 red   = (0x1F * rest + redPart) >> 4;

    return (u16) (value << 10) + (u16) (value << 5) + red;
}

void func_02093778(Movie *self, s32 page, s32 alpha, s32 id, s16 depth, s16 scale, int slot) {
    s16 xs[33];
    Table17 tableT;
    Table17 tableTFlip;
    Table33 tableS;
    Table33 tableSFlip;
    s16 ys[17];
    u16 rate;
    u16 rest;
    s32 start;
    s32 i;
    u16 other;
    u16 red;
    s32 *coordS;
    s16 step;
    s16 step2;
    s16 left;
    s16 right;
    s32 *coordT;
    s32 j;
    s16 low;
    s16 high;

    if (self->unk_2DC < 0) {
        return;
    }
    low        = FxMul(scale, -0x1000);
    high       = FxMul(scale, 0x1000);
    step       = Divide(high - low, 16);
    ys[0]      = low;
    ys[16]     = high;
    ys[1]      = low + step;
    ys[2]      = low + step * 2;
    ys[3]      = low + step * 3;
    ys[4]      = low + step * 4;
    ys[5]      = low + step * 5;
    ys[6]      = low + step * 6;
    ys[7]      = low + step * 7;
    ys[8]      = low + step * 8;
    ys[9]      = low + step * 9;
    ys[10]     = low + step * 10;
    ys[11]     = low + step * 11;
    ys[12]     = low + step * 12;
    ys[13]     = low + step * 13;
    ys[14]     = low + step * 14;
    ys[15]     = low + step * 15;
    left       = FxMul(scale, -0x1000);
    right      = FxMul(scale, 0x1000);
    step2      = (right - left) / 32;
    xs[0]      = left;
    xs[1]      = left + step2;
    xs[2]      = left + step2 * 2;
    xs[3]      = left + step2 * 3;
    xs[4]      = left + step2 * 4;
    xs[5]      = left + step2 * 5;
    xs[6]      = left + step2 * 6;
    xs[7]      = left + step2 * 7;
    xs[8]      = left + step2 * 8;
    xs[9]      = left + step2 * 9;
    xs[10]     = left + step2 * 10;
    xs[11]     = left + step2 * 11;
    xs[12]     = left + step2 * 12;
    xs[13]     = left + step2 * 13;
    xs[14]     = left + step2 * 14;
    xs[15]     = left + step2 * 15;
    xs[16]     = left + step2 * 16;
    xs[17]     = left + step2 * 17;
    xs[18]     = left + step2 * 18;
    xs[19]     = left + step2 * 19;
    xs[20]     = left + step2 * 20;
    xs[21]     = left + step2 * 21;
    xs[22]     = left + step2 * 22;
    xs[23]     = left + step2 * 23;
    xs[24]     = left + step2 * 24;
    xs[25]     = left + step2 * 25;
    xs[26]     = left + step2 * 26;
    xs[27]     = left + step2 * 27;
    xs[28]     = left + step2 * 28;
    xs[29]     = left + step2 * 29;
    xs[30]     = left + step2 * 30;
    xs[31]     = left + step2 * 31;
    xs[32]     = right;
    tableT     = data_020e4bcc;
    tableTFlip = data_020e4c10;
    tableS     = data_020e4c54;
    tableSFlip = data_020e4cd8;
    *(volatile u16 *) 0x04000060 &= (u16) ~0x3004;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    *(volatile u32 *) 0x040004A4 = (3 << 6) | (id << 24) | (alpha << 16);
    *(volatile u32 *) 0x040004A8 = 0x46D00000 | (self->texture[page] >> 3);
    *(volatile u32 *) 0x040004AC = self->palette[page] >> 4;
    switch (self->effect) {
        case 1:
            other = 9;
            start = (0x91 - self->effectTime) / 2;
            red   = 12;
            break;
        case 2:
            red   = 14;
            start = (0x91 - self->effectTime) / 2;
            other = 3;
            break;
    }
    if (func_02098d00(data_02107b98) != 0) {
        coordS = tableSFlip.v;
        coordT = tableTFlip.v;
    } else {
        coordS = tableS.v;
        coordT = tableT.v;
    }
    if (!(self->effect != 1 && self->effect != 2)) {
        Shade *shade = self->shades[slot];

        if (shade != 0) {
            s32 frame   = self->shadeFrame[slot] % shade->frameCount;
            u16 *colors = &shade->colors[frame][0][0];

            SetDepth(depth);
            for (i = 0; i < 16; i++) {
                Begin(3);
                for (j = 0; j < 33; j++) {
                    s32 distance = start - j;
                    u16 color0;
                    u16 color1;

                    if (distance >= 0 && distance < 40) {
                        if (distance >= 16 && distance < 24) {
                            color1 = (other << 10) + (other << 5) + red;
                            color0 = color1;
                        } else {
                            u16 rate;
                            u16 rest;
                            s32 redPart;
                            int otherPart;
                            u16 from0;
                            u16 from1;

                            if (distance < 16) {
                                rate = distance + 1;
                                rest = 16 - rate;
                            } else {
                                rate = 39 - distance;
                                rest = 16 - rate;
                            }
                            redPart   = red * rate;
                            otherPart = other * rate;
                            from0     = colors[j * 17 + i];
                            from1     = colors[j * 17 + i + 1];

                            color1 = Blend(from1, redPart, otherPart, rest);
                            color0 = Blend(from0, redPart, otherPart, rest);
                        }
                    } else {
                        color0 = colors[j * 17 + i];
                        color1 = colors[j * 17 + i + 1];
                    }
                    SetTexCoord(coordS[j], coordT[i + 1]);
                    SetColor(color1);
                    SetVertexXY(xs[j], ys[i + 1]);
                    SetTexCoord(coordS[j], coordT[i]);
                    SetColor(color0);
                    SetVertexXY(xs[j], ys[i]);
                }
                End();
            }
            self->effectTime--;
            if (self->effectTime == 0) {
                self->effect = 0;
            }
            return;
        } else {
            SetDepth(depth);
            for (i = 0; i < 16; i++) {
                Begin(3);
                for (j = 0; j < 33; j++) {
                    s32 distance = start - j;
                    u16 color1;
                    u16 color0;

                    if (distance >= 0 && distance < 40) {
                        if (distance >= 16 && distance < 24) {
                            color1 = (other << 10) + (other << 5) + red;
                            color0 = color1;
                        } else {
                            s32 otherPart;
                            s32 redPart;

                            rate      = distance < 16 ? distance + 1 : 39 - distance;
                            rest      = 16 - rate;
                            otherPart = other * rate;
                            redPart   = red * rate;

                            color1 = BlendWhite(redPart, otherPart, rest);
                            color0 = color1;
                        }
                    } else {
                        color1 = 0x7FFF;
                        color0 = color1;
                    }
                    SetTexCoord(coordS[j], coordT[i + 1]);
                    SetColor(color1);
                    SetVertexXY(xs[j], ys[i + 1]);
                    SetTexCoord(coordS[j], coordT[i]);
                    SetColor(color0);
                    SetVertexXY(xs[j], ys[i]);
                }
                End();
            }
            self->effectTime--;
            if (self->effectTime == 0) {
                self->effect = 0;
            }
            return;
        }
    } else {
        s32 screen;

        if (func_02098d00(data_02107b98) != 0) {
            screen = func_02007998(data_02100ee8);
        } else {
            screen = 1 - func_02007998(data_02100ee8);
        }
        if (func_02052e34(data_02102d5c, screen) != 0) {
            s16 left  = FxMul2(scale, -0x1000);
            s16 right = FxMul2(scale, 0x1000);
            Vec3s vertices[4];
            TexCoords coords = data_020e4b74;
            int k;

            vertices[0].x = right;
            vertices[0].y = left;
            vertices[0].z = depth;
            vertices[1].x = left;
            vertices[1].y = left;
            vertices[1].z = depth;
            vertices[2].x = left;
            vertices[2].y = right;
            vertices[2].z = depth;
            vertices[3].x = right;
            vertices[3].y = right;
            vertices[3].z = depth;
            Begin(1);
            for (k = 0; k < 4; k++) {
                SetTexCoord(coords.v[k].s, coords.v[k].t);
                SetColor(0x7FFF);
                SetVertex(vertices[k].x, vertices[k].y, vertices[k].z);
            }
            End();
        } else {
            Shade *shade = self->shades[slot];

            if (shade != 0) {
                s32 frame   = self->shadeFrame[slot] % (u16) (shade->frameCount + 1);
                u16 *colors = &shade->colors[frame][0][0];

                SetDepth(depth);
                for (i = 0; i < 16; i++) {
                    Begin(3);
                    for (j = 0; j < 33; j++) {
                        SetTexCoord(coordS[j], coordT[i + 1]);
                        SetColor(colors[j * 17 + i + 1]);
                        SetVertexXY(xs[j], ys[i + 1]);
                        SetTexCoord(coordS[j], coordT[i]);
                        SetColor(colors[j * 17 + i]);
                        SetVertexXY(xs[j], ys[i]);
                    }
                    End();
                }
            } else {
                Begin(0);
                SetColor(0x7FFF);
                SetVertex(0x2000, 0x2000, depth);
                SetVertexXY(0x2000, 0x2000);
                SetVertexXY(0x2000, 0x2000);
                End();
                for (i = 0; i < 16; i++) {
                    Begin(3);
                    for (j = 0; j < 33; j++) {
                        SetTexCoord(coordS[j], coordT[i + 1]);
                        if (self->isDark != 0) {
                            SetColor(0x4A52);
                        }
                        SetVertexXY(xs[j], ys[i + 1]);
                        SetTexCoord(coordS[j], coordT[i]);
                        SetVertexXY(xs[j], ys[i]);
                    }
                    End();
                }
            }
        }
    }
}
