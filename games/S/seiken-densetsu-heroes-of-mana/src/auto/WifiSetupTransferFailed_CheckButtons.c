/* compiler: 1.2/sp3 */
extern signed char WifiSetupButtonBar_GetSelected(void);
extern void WifiSetupSound_Play(int);
extern void WifiSetupApp_SetStateFunc(void *);
extern void WifiSetupTransferFailed_Exit(void);
extern unsigned char data_ov123_020dfaec;
void WifiSetupTransferFailed_CheckButtons(void) {
    signed char r = WifiSetupButtonBar_GetSelected();
    if (r != 0) {
        if (r != 1) {
            return;
        }
        data_ov123_020dfaec = 1;
        WifiSetupSound_Play(6);
    } else {
        data_ov123_020dfaec = 0;
        WifiSetupSound_Play(7);
    }
    WifiSetupApp_SetStateFunc(WifiSetupTransferFailed_Exit);
}
