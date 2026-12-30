#include "m2c.h"
#include "ov123_state.h"

typedef struct O {
    volatile u16 a;
    volatile u16 b;
    u16 c;
    u16 d;
} O;

extern u8 sScrollBarLengthTable[];

void WifiSetupScrollBar_GetPartRect(u32 part, O *out) {
    out->a = sScrollBar->x;
    out->c = out->a + 12;
    switch (part) {
        case 0:
            break;
        case 1:
            out->b = sScrollBar->y + sScrollBar->thumbPos;
            out->d = out->b + sScrollBarLengthTable[sScrollBar->type];
            break;
        case 2:
            out->b = sScrollBar->y - 13;
            out->d = sScrollBar->y;
            break;
        case 3:
            out->b = sScrollBar->y + sScrollBar->max;
            out->d = out->b + 13;
            break;
        case 4:
            out->b = sScrollBar->y;
            out->d = out->b + sScrollBar->max;
            break;
    }
}
