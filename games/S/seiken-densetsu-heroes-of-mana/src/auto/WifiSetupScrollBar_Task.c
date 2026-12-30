/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x14];
    u8 f14;
    u8 pad1[3];
    u8 b18;
    u8 pad2;
    u8 b1a;
    u8 b1b;
    u8 state;
    u8 out;
    u8 b1e;
} G;

extern G *data_ov123_020dfb88;
s32 WifiSetupScrollBar_GetTouchedPart(void);
s32 WifiSetupScrollBar_GetHeldArrow(s32);
void WifiSetupSound_Play(s32);
void WifiSetupSound_SetSeVolume(s32);
void DWCi_TPlGet(void *);
void WifiSetupScrollBar_PressArrow(s32);
void WifiSetupScrollBar_JumpToTouch(void);
void WifiSetupScrollBar_DragThumb(void);

void WifiSetupScrollBar_Task(void) {
    data_ov123_020dfb88->out = 0;
    switch (data_ov123_020dfb88->state) {
        case 0:
            if (data_ov123_020dfb88->b1e != 0) {
                return;
            }
            switch (WifiSetupScrollBar_GetTouchedPart()) {
                case 1:
                    if (data_ov123_020dfb88->b1b == 0) {
                        return;
                    }
                    WifiSetupSound_Play(0x16);
                    WifiSetupSound_SetSeVolume(0);
                    data_ov123_020dfb88->out = 1;
                    DWCi_TPlGet(&data_ov123_020dfb88->f14);
                    data_ov123_020dfb88->b18   = data_ov123_020dfb88->b1a;
                    data_ov123_020dfb88->state = 1;
                    return;
                case 2:
                    WifiSetupScrollBar_PressArrow(2);
                    return;
                case 3:
                    WifiSetupScrollBar_PressArrow(3);
                    return;
                case 4:
                    WifiSetupScrollBar_JumpToTouch();
                    return;
            }
            break;
        case 1:
            WifiSetupScrollBar_DragThumb();
            return;
        case 2:
            if (WifiSetupScrollBar_GetHeldArrow(2) != 2) {
                data_ov123_020dfb88->out   = 5;
                data_ov123_020dfb88->state = 0;
                return;
            }
            if (WifiSetupScrollBar_GetTouchedPart() != 2) {
                return;
            }
            WifiSetupScrollBar_PressArrow(2);
            return;
        case 3:
            if (WifiSetupScrollBar_GetHeldArrow(3) != 3) {
                data_ov123_020dfb88->out   = 7;
                data_ov123_020dfb88->state = 0;
                return;
            }
            if (WifiSetupScrollBar_GetTouchedPart() != 3) {
                return;
            }
            WifiSetupScrollBar_PressArrow(3);
            break;
    }
}
