#include "m2c.h"
struct Palette {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual u16 GetColor(s32);
};
typedef struct {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
} Rgb555;
typedef struct {
    u8 pad[0x18];
    Palette **palettes;
} PaletteSet;
extern "C" void SpritePaletteSet_GetRgba(u8 *out, PaletteSet *set, s32 colorNo);
void SpritePaletteSet_GetRgba(u8 *out, PaletteSet *set, s32 colorNo) {
    Rgb555 rgb;
    u16 raw;
    raw    = set->palettes[colorNo / 16]->GetColor(colorNo % 16);
    rgb    = *(Rgb555 *) &raw;
    out[0] = rgb.r << 3;
    out[1] = rgb.g << 3;
    out[2] = rgb.b << 3;
    out[3] = 0xff;
}
