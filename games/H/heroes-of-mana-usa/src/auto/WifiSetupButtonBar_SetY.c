/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 w[5];
    u8 pad[3];
    u8 sel;
} G;
typedef struct {
    u16 a;
    u16 b;
} P;
void WifiSetupOamBlock_SetPosition(s32, s32, u16, s32);
extern u8 data_ov123_020d796c[];
extern P data_ov123_020d7964;
extern P data_ov123_020d7974[];
extern u8 data_ov123_020d798c[][2];
extern G *data_ov123_020e4548;
void WifiSetupButtonBar_SetY(s32 x) {
    s32 n;
    s32 y;
    s32 i;
    n = data_ov123_020d796c[data_ov123_020e4548->sel];
    y = x + data_ov123_020d7974[0].b - data_ov123_020d7964.b;
    WifiSetupOamBlock_SetPosition(data_ov123_020e4548->w[2], -1, data_ov123_020d7964.a, x);
    for (i = 0; i < n; i++) {
        G *g = data_ov123_020e4548;
        WifiSetupOamBlock_SetPosition(g->w[i], -1, data_ov123_020d7974[data_ov123_020d798c[g->sel][i]].a, y);
    }
}
