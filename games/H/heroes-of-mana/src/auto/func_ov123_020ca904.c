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

extern u8 data_ov123_020e4730; /* frames since the stylus went down */
extern InputWork *data_ov123_020e4734;

s32 func_020155a8(void);                                       /* TP_GetLatestIndexInAuto */
void func_020157a4(TPData *disp, const TPData *raw);           /* TP_GetCalibratedPoint */
s32 func_02008ff0(s32 a, s32 b);                               /* FX_ModS32 */
void func_ov123_020ca0cc(u16 x, u16 y, Coord *out);            /* DWCi_InputCoord */

/* DWC utility, input: reads the touch screen */
void func_ov123_020ca904(void) {
    TPData p;
    int idx;
    int i;
    _Bool last;
    _Bool touch;

    last                      = data_ov123_020e4734->touch;
    touch                     = 0;
    idx                       = func_020155a8();
    data_ov123_020e4734->last = data_ov123_020e4734->coord;
    for (i = 0; i < 4; i++, idx = func_02008ff0(idx + 4, 5)) {
        if (data_ov123_020e4734->tp[idx].touch == 1 && data_ov123_020e4734->tp[idx].validity == 0) {
            touch = 1;
            func_020157a4(&p, &data_ov123_020e4734->tp[idx]);
            func_ov123_020ca0cc(p.x, p.y, &data_ov123_020e4734->coord);
            break;
        }
    }
    data_ov123_020e4734->trig      = touch & (touch ^ last);
    data_ov123_020e4734->releaseTp = last & (touch ^ last);
    data_ov123_020e4734->touch     = touch;
    data_ov123_020e4734->repeatTp  = data_ov123_020e4734->trig;
    if (!touch) {
        data_ov123_020e4730 = 0;
        return;
    }
    if (++data_ov123_020e4730 == 40) {
        data_ov123_020e4734->repeatTp = 1;
        return;
    }
    if (data_ov123_020e4730 == 47) {
        data_ov123_020e4734->repeatTp = 1;
        data_ov123_020e4730           = 40;
    }
}
