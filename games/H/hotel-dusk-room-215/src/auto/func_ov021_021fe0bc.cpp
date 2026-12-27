#include "m2c.h"

typedef struct Panel {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
    Panel(const Panel &o) :
        unk_00(o.unk_00),
        unk_04(o.unk_04),
        unk_08(o.unk_08),
        unk_0C(o.unk_0C),
        unk_10(o.unk_10),
        unk_14(o.unk_14),
        unk_16(o.unk_16),
        unk_18(o.unk_18),
        unk_1C(o.unk_1C) {}
} Panel;

typedef struct {
    s32 w[10];
} Quad;

typedef struct {
    u8 pad[0x304];
    s32 unk_304;
    u8 pad_308[0x1A4];
    Quad quad;
    Panel panel;
} Obj;

extern "C" {
void func_ov021_021fef94(Obj *self, s32 a, s32 b, Panel *panel, Quad quad, f32 scale, s32 color, s32 c, s32 d);
void func_0208b0f0(Panel *);
}

static inline void DiffAmb(u32 diff, u32 amb, u32 set) {
    *(volatile u32 *) 0x040004C0 = diff | (amb << 16) | (set << 15);
}
static inline void SpecEmi(u32 spec, u32 emi, u32 shiny) {
    *(volatile u32 *) 0x040004C4 = spec | (emi << 16) | (shiny << 15);
}

extern "C" void func_ov021_021fe0bc(Obj *self, s32 color) {
    f32 k = 1.2f;
    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    Panel panel = self->panel;

    func_ov021_021fef94(self, 1, 0, &panel, self->quad, k, color, self->unk_304, 0);
    func_0208b0f0(&panel);
}
