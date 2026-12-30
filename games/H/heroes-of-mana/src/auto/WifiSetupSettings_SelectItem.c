/* compiler: 1.2/sp3 */
typedef unsigned int u32;
typedef struct G {
    char pad[0x40];
    signed char b40;
} G;
extern G *data_ov123_020e4674;
extern unsigned char data_ov123_020d802c[];
extern char WifiSetupSettings_WaitIncompleteDialog;
extern char WifiSetupSettings_StartClose;
extern int WifiSetupSettings_IsItemEnabled(void);
extern void WifiSetupSound_Play(int);
extern void WifiSetupSettings_SetAutoAddress(int);
extern void WifiSetupSettings_SetAutoDns(int);
extern void WifiSetupSettings_HighlightButton(void);
extern int WifiSetupSettings_IsComplete(void);
extern void WifiSetupDialog_Open(int, int, int, int, int);
extern void WifiSetupApp_SetStateFunc(void *);
extern int WifiSetupSettings_GetItemRow(int);
extern void WifiSetupSettings_SetButtonOam(int, int, int);
extern void WifiSetupSettings_UpdateObjects(void);
extern void WifiSetupScrollBar_Disable(void);

void WifiSetupSettings_SelectItem(u32 a) {
    if (WifiSetupSettings_IsItemEnabled() == 0) {
        WifiSetupSound_Play(9);
        return;
    }
    switch (a) {
        case 2:
        case 3:
            WifiSetupSound_Play(6);
            WifiSetupSettings_SetAutoAddress(((a - 2) ^ 1) != 0);
            return;
        case 7:
        case 8:
            WifiSetupSound_Play(6);
            WifiSetupSettings_SetAutoDns(((a - 7) ^ 1) != 0);
            return;
        default:
            data_ov123_020e4674->b40 = a;
            if (a - 0xb <= 1) {
                WifiSetupSettings_HighlightButton();
                if (WifiSetupSettings_IsComplete() == 0) {
                    WifiSetupSound_Play(9);
                    WifiSetupDialog_Open(6, 1, 1, -1, 0);
                    WifiSetupApp_SetStateFunc(&WifiSetupSettings_WaitIncompleteDialog);
                    return;
                }
                if (a == 0xb) {
                    WifiSetupSound_Play(6);
                } else {
                    WifiSetupSound_Play(0xe);
                }
            } else if (a == 0xd) {
                WifiSetupSettings_HighlightButton();
                WifiSetupSound_Play(7);
            } else {
                WifiSetupSound_Play(6);
                WifiSetupSettings_SetButtonOam(0, 1, WifiSetupSettings_GetItemRow(data_ov123_020d802c[a]));
                WifiSetupSettings_UpdateObjects();
            }
            WifiSetupScrollBar_Disable();
            WifiSetupApp_SetStateFunc(&WifiSetupSettings_StartClose);
            return;
    }
}
