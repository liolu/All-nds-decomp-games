#include "game_state.h"
#include "m2c.h"
typedef struct {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 unk : 1;
} Rgb555;
struct Palette16 {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void SetColors(s32, Rgb555 *);
};
struct BattleUnit {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual s32 vfunc_28();
    s32 unitNo;
    u8 unk_08[8];
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
    u8 unk_14[8];
    Rgb555 baseColors[16];
    Rgb555 tintedColors[16];
    Palette16 *palette;
};
extern "C" {
extern s32 Fx32_Div(s32, s32);
extern void ScriptAlphaToDis(Unit *, s32, s32);
void BattleUnit_ApplyColorTint(BattleUnit *self);
}

void BattleUnit_ApplyColorTint(BattleUnit *self) {
    u32 r;
    u32 g;
    u32 b;
    s32 i;
    if (self->palette == 0) {
        return;
    }
    r = (u32) self->red >> 3;
    g = (u32) self->green >> 3;
    b = (u32) self->blue >> 3;
    for (i = 0; i < 16; i++) {
        self->tintedColors[i].r = (u16) Fx32_Div(r * self->baseColors[i].r, 0x1f);
        self->tintedColors[i].g = (u16) Fx32_Div(g * self->baseColors[i].g, 0x1f);
        self->tintedColors[i].b = (u16) Fx32_Div(b * self->baseColors[i].b, 0x1f);
    }
    self->palette->SetColors(0x10, self->tintedColors);
    if (self->vfunc_28() != 0) {
        ScriptAlphaToDis(&gUnits[self->unitNo], (u32) self->alpha >> 3, 1);
        return;
    }
    gUnits[self->unitNo].alpha = (u32) self->alpha >> 3;
}
