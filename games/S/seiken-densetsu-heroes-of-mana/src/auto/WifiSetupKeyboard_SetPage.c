/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

void WifiSetupKeyboard_SetKeyHighlight(int, int);
void WifiSetupKeyboard_SetRowY(int, int, int);
extern u8 data_ov123_020d32f8;
typedef struct {
    u8 p[0x11d];
    s8 v;
} G;
extern G *data_ov123_020dfa7c;

void WifiSetupKeyboard_SetPage(s8 a) {
    int i, x, y, j;
    x                      = 0;
    y                      = 0;
    i                      = 0;
    j                      = 0;
    data_ov123_020dfa7c->v = a;
    do {
        WifiSetupKeyboard_SetRowY(a, i, *((u16 *) ((u32 *) &data_ov123_020d32f8 + j) + 1));
        i += 1;
        j += 12;
    } while (i < 4);
    if (a == 2) {
        x = 1;
    } else if (a == 1) {
        y = 1;
    }
    WifiSetupKeyboard_SetKeyHighlight(0x2f, x);
    WifiSetupKeyboard_SetKeyHighlight(0x30, y);
}
