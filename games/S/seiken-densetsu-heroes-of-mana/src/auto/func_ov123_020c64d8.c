/* compiler: 1.2/sp4 -lang c99 */
#include "m2c.h"

typedef struct {
    u16 x, y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    u16 x, y;
} Coord;

typedef struct {
    TPData tp[5];
    Coord coord;
    Coord last;
    u16 cont;
    u16 trg;
    u16 repeat;
    u16 release;
    u8 touch : 1;
    u8 trig : 1;
    u8 repeatTp : 1;
    u8 releaseTp : 1;
} InputWork;

extern u8 data_ov123_020dfbf0; /* frames since the stylus went down */
extern InputWork *data_ov123_020dfbf4;

s32 func_02016478(void);                                       /* TP_GetLatestIndexInAuto */
void func_020160d8(TPData *disp, const TPData *raw);           /* TP_GetCalibratedPoint */
s32 func_02008e20(s32 a, s32 b);                               /* FX_ModS32 */
void func_ov123_020c5ca0(u16 x, u16 y, Coord *out);            /* DWCi_InputCoord */

/* DWC utility, input: reads the touch screen */
void func_ov123_020c64d8(void) {
    TPData p;
    int idx;
    int i;
    _Bool last;
    _Bool touch;

    last                      = data_ov123_020dfbf4->touch;
    touch                     = 0;
    idx                       = func_02016478();
    data_ov123_020dfbf4->last = data_ov123_020dfbf4->coord;
    for (i = 0; i < 4; i++, idx = func_02008e20(idx + 4, 5)) {
        if (data_ov123_020dfbf4->tp[idx].touch == 1 && data_ov123_020dfbf4->tp[idx].validity == 0) {
            touch = 1;
            func_020160d8(&p, &data_ov123_020dfbf4->tp[idx]);
            func_ov123_020c5ca0(p.x, p.y, &data_ov123_020dfbf4->coord);
            break;
        }
    }
    data_ov123_020dfbf4->trig      = touch & (touch ^ last);
    data_ov123_020dfbf4->releaseTp = last & (touch ^ last);
    data_ov123_020dfbf4->touch     = touch;
    data_ov123_020dfbf4->repeatTp  = data_ov123_020dfbf4->trig;
    if (!touch) {
        data_ov123_020dfbf0 = 0;
        return;
    }
    if (++data_ov123_020dfbf0 == 40) {
        data_ov123_020dfbf4->repeatTp = 1;
        return;
    }
    if (data_ov123_020dfbf0 == 47) {
        data_ov123_020dfbf4->repeatTp = 1;
        data_ov123_020dfbf0           = 40;
    }
}
