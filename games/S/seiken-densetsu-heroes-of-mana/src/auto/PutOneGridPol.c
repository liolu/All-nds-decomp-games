/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern s32 GetTakasaXZ(s32, s32, s32);
extern void objZahyou2ScreenZahyou(s32 *);
extern void G3_RotY(s32, s32);
extern void setMaskShadow(void);
extern void putBoxArrow(void);
extern void setShadowPol(s32, u16);
extern void putBoxArrowBox(void);

static inline void Trans(s32 x, s32 y, s32 z) {
    *(volatile s32 *) REG_MTX_TRANS_ADDR = x;
    *(volatile s32 *) REG_MTX_TRANS_ADDR = y;
    *(volatile s32 *) REG_MTX_TRANS_ADDR = z;
}

static inline void Scale(s32 x, s32 y, s32 z) {
    *(volatile s32 *) REG_MTX_SCALE_ADDR = x;
    *(volatile s32 *) REG_MTX_SCALE_ADDR = y;
    *(volatile s32 *) REG_MTX_SCALE_ADDR = z;
}

void PutOneGridPol(s32 x, s32 y, s32 pal, s32 rot, s32 e) {
    s32 pt[3];
    s32 h;
    volatile u32 *reg;

    pt[0] = (x - 20) * 0x4000 + 0x2000;
    h     = GetTakasaXZ(e, x, y);
    pt[1] = h * (0x28 << *((s32 *) gBattle->terrainModel));
    pt[2] = (y - 20) * 0x4000 + 0x2000;
    objZahyou2ScreenZahyou(pt);
    if (pt[0] >= 0 && pt[0] <= 0xFF && pt[1] >= 0 && pt[1] <= 0xBF) {
        reg  = (volatile u32 *) REG_MTX_PUSH_ADDR;
        *reg = 0;
        Trans(((x - 20) << 14) + 0x2000, (h << 12 << *((s32 *) gBattle->terrainModel)) / 104, ((y - 20) << 14) + 0x2000);
        Scale(0x28000, 0x8000, 0x28000);
        switch (rot) {
            case 0:
                break;
            case 1:
                G3_RotY(0, -0x1000);
                break;
            case 2:
                G3_RotY(-0x1000, 0);
                break;
            case 3:
            default:
                G3_RotY(0x1000, 0);
                break;
        }
        setMaskShadow();
        putBoxArrow();
        setShadowPol(1, (u16) pal);
        putBoxArrow();
        setMaskShadow();
        putBoxArrowBox();
        setShadowPol(1, (u16) pal);
        putBoxArrowBox();
        *(volatile u32 *) REG_MTX_POP_ADDR = 1;
    }
}
