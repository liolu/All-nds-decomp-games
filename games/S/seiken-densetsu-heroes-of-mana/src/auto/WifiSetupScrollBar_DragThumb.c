/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Pt {
    u16 x;
    u16 y;
} Pt;
typedef struct O {
    u8 pad[0x10];
    u16 h10;
    u8 pad2[4];
    u16 h16;
    u8 b18;
    u8 b19;
    u8 b1a;
    u8 b1b;
    u8 b1c;
    u8 b1d;
} O;
void WifiSetupScrollBar_SetThumbPos(s32);
void WifiSetupScrollBar_UpdateDragSound(s32);
void WifiSetupSound_Stop(void);
void DWCi_TPlGet(Pt *);
s32 DWCi_TPlCheck(void *);
extern u8 data_ov123_020d3b10[];
extern u8 data_ov123_020d3cdc[];
extern O *data_ov123_020dfb88;

void WifiSetupScrollBar_DragThumb(void) {
    Pt sp;
    s32 r4;
    if (DWCi_TPlCheck(data_ov123_020d3cdc) != 0) {
        DWCi_TPlGet(&sp);
        if (sp.x >= data_ov123_020dfb88->h10 - 0x1E) {
            r4 = data_ov123_020dfb88->b18 + (sp.y - data_ov123_020dfb88->h16);
            if (r4 < 0) {
                r4 = 0;
            } else {
                s32 t = data_ov123_020dfb88->b19 - data_ov123_020d3b10[data_ov123_020dfb88->b1b];
                if (r4 >= t) {
                    r4 = t;
                }
            }
            WifiSetupScrollBar_UpdateDragSound(r4);
            WifiSetupScrollBar_SetThumbPos(r4);
            data_ov123_020dfb88->b1d = 2;
            return;
        }
    }
    WifiSetupSound_Stop();
    data_ov123_020dfb88->b1c = 0;
    data_ov123_020dfb88->b1d = 3;
}
