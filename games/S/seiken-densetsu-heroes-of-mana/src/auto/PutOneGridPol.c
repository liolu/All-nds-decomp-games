/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x290];
    s32 *p290;
} G;

extern s32 GetTakasaXZ(s32, s32, s32);
extern void objZahyou2ScreenZahyou(s32 *);
extern void func_0200b644(s32, s32);
extern void setMaskShadow(void);
extern void putBoxArrow(void);
extern void setShadowPol(s32, u16);
extern void putBoxArrowBox(void);
extern G *data_ov000_0204d468;

static inline void Trans(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x04000470 = x;
    *(volatile s32 *) 0x04000470 = y;
    *(volatile s32 *) 0x04000470 = z;
}

static inline void Scale(s32 x, s32 y, s32 z) {
    *(volatile s32 *) 0x0400046C = x;
    *(volatile s32 *) 0x0400046C = y;
    *(volatile s32 *) 0x0400046C = z;
}

void PutOneGridPol(s32 x, s32 y, s32 pal, s32 rot, s32 e) {
    s32 pt[3];
    s32 h;
    volatile u32 *reg;

    pt[0] = (x - 20) * 0x4000 + 0x2000;
    h     = GetTakasaXZ(e, x, y);
    pt[1] = h * (0x28 << *data_ov000_0204d468->p290);
    pt[2] = (y - 20) * 0x4000 + 0x2000;
    objZahyou2ScreenZahyou(pt);
    if (pt[0] >= 0 && pt[0] <= 0xFF && pt[1] >= 0 && pt[1] <= 0xBF) {
        reg  = (volatile u32 *) 0x04000444;
        *reg = 0;
        Trans(((x - 20) << 14) + 0x2000, (h << 12 << *data_ov000_0204d468->p290) / 104, ((y - 20) << 14) + 0x2000);
        Scale(0x28000, 0x8000, 0x28000);
        switch (rot) {
            case 0:
                break;
            case 1:
                func_0200b644(0, -0x1000);
                break;
            case 2:
                func_0200b644(-0x1000, 0);
                break;
            case 3:
            default:
                func_0200b644(0x1000, 0);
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
        *(volatile u32 *) 0x04000448 = 1;
    }
}
