#include "m2c.h"
typedef struct {
    u8 r, g, b, a;
} Color4;
typedef struct {
    u16 red : 5;
    u16 green : 5;
    u16 blue : 5;
    u16 unk : 1;
} Rgb555;
extern u16 CclPaletteView_GetColor(s32, s32);
void CclPaletteView_GetRgba(Color4 *outColor, s32 view, s32 colorIndex) {
    Rgb555 copy;
    Rgb555 color;
    *(u16 *) &color = CclPaletteView_GetColor(view, colorIndex);
    *(u16 *) &copy  = *(u16 *) &color;
    outColor->r     = copy.red << 3;
    outColor->g     = color.green << 3;
    outColor->b     = color.blue << 3;
    outColor->a     = 0xff;
}
