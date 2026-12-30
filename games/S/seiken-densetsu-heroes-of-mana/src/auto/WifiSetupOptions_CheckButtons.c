/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct Buf {
    s64 t;
    s32 c[3];
} Buf;
extern u8 data_ov123_020dfacc;
extern u8 data_ov123_020dfad0;
s8 WifiSetupButtonBar_GetSelected(void);
void WifiSetupSound_Play(s32);
void DWCi_BM_GetWiFiInfo(Buf *);
void WifiSetupButtonBar_SetSelected(s8);
void WifiSetupOptions_HighlightSelection(void);
void WifiSetupApp_SetStateFunc(void (*)());
void WifiSetupOptions_Exit();
void WifiSetupOptions_CheckButtons(void) {
    Buf buf;
    s8 r = WifiSetupButtonBar_GetSelected();
    switch (r) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            DWCi_BM_GetWiFiInfo(&buf);
            if (data_ov123_020dfacc != 0 && buf.t == 0) {
                WifiSetupSound_Play(9);
                WifiSetupButtonBar_SetSelected(-1);
                return;
            }
            WifiSetupSound_Play(6);
            WifiSetupOptions_HighlightSelection();
            data_ov123_020dfad0 = 1;
            break;
        default:
            return;
    }
    WifiSetupApp_SetStateFunc(WifiSetupOptions_Exit);
}
