/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 width;
    s32 height;
    u8 unk_1c[4];
    u32 image;
    u32 palette;
} Texture;
typedef struct {
    u8 unk_00[0x14];
    u16 color;
    u8 unk_16[0xE];
    u8 polygonId;
    u8 unk_25;
    u8 format;
} Material;

static inline void TexImageParam(s32 format, s32 gen, s32 s, s32 t, s32 repeat, s32 flip, s32 color0, u32 address) {
    *(volatile u32 *) 0x40004A8 =
        (format << 26) | address | (gen << 30) | (s << 20) | (t << 23) | (repeat << 16) | (flip << 18) | (color0 << 29);
}
static inline void TexPlttBase(u32 address, s32 format) {
    *(volatile u32 *) 0x40004AC = address >> (4 - (format == 2));
}
static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x40004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}
static inline void MaterialDiffAmb(u16 diffuse, u16 ambient, s32 vertex) {
    *(volatile u32 *) 0x40004C0 = diffuse | (ambient << 16) | (vertex << 15);
}

void func_020a054c(Texture *texture, Material *material) {
    TexImageParam(material->format, 1, texture->width, texture->height, 0, 0, 1, texture->image & 0xFFFF);
    TexPlttBase((texture->palette & 0xFFFF) << 3, material->format);
    PolygonAttr(0, 0, 3, 0, material->polygonId, 0);
    MaterialDiffAmb(material->color, material->color, 1);
}
