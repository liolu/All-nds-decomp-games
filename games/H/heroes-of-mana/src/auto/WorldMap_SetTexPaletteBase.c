#include "m2c.h"
typedef struct {
    u8 pad[0x20];
    u8 *a;
    u8 pad2[4];
    u8 *b;
} S;
extern s32 WorldMap_TexFormatToGx(s32);
void WorldMap_SetTexPaletteBase(S *self, s32 i, s32 j) {
    s32 r                       = WorldMap_TexFormatToGx(*(s16 *) (self->a + i * 16));
    *(volatile u32 *) 0x40004ac = *(u32 *) (self->b + j * 8 + 4) >> (4 - (r == 2));
}
