/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void InitCharCanvas(s32, s32, s32, s32, s32, void *, void *, void *, Ov123Pair);
void DrawGlyph1D(void);
void ClearContinuous(void);
void ClearArea1D(void);

// clang-format off
static inline u32 MATH_CountLeadingZerosInline(u32 x) {
    asm { clz x, x }
    return x;
}
// clang-format on

void NNS_G2dCharCanvasInitForOBJ1D(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 i;
    s32 j;
    const Ov123Entry *e;
    Ov123Pair p;
    i   = (a2 >= 8) ? 3 : 0x1F - MATH_CountLeadingZerosInline(a2);
    j   = (a3 >= 8) ? 3 : 0x1F - MATH_CountLeadingZerosInline(a3);
    e   = &data_ov123_020d073c[j][i];
    p.x = e->x;
    p.y = e->y;
    InitCharCanvas(a0, a1, a2, a3, a4, &DrawGlyph1D, &ClearContinuous, &ClearArea1D, p);
}
