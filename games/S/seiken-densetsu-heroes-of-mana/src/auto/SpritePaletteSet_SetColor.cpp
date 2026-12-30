/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

struct Rgb555 {
    u16 v;
};

extern "C" u16 Color_Rgb888ToRgb555(s32);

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
    virtual void SetColor(s32, Rgb555);
};

struct PaletteSet {
    u8 unk_0[0x18];
    Palette **palettes;
};

extern "C" void SpritePaletteSet_SetColor(PaletteSet *set, s32 colorIndex, s32 rgb) {
    Rgb555 color;
    s32 paletteNo;
    Palette **palettes;
    palettes  = set->palettes;
    paletteNo = colorIndex / 16;
    color.v   = Color_Rgb888ToRgb555(rgb);
    palettes[paletteNo]->SetColor(colorIndex % 16, color);
}
