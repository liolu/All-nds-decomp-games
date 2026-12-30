/* compiler: 1.2/sp3 */
extern void WifiSetupButtonBar_SelectIfNone(int);
extern void WifiSetupConnectionList_MoveCursor(int);
extern void WifiSetupConnectionList_ShowCursor(void);
extern int DWCi_TPlCheckTrigger(void *);
extern int DWCi_IPTlCheckRepeat(int);
extern int DWCi_IPTlCheckTrigger(int);
extern unsigned char sConnListTouchRects[];
extern unsigned char sConnListCursor;

void WifiSetupConnectionList_HandleInput(void) {
    unsigned int i;
    unsigned char *p;
    p = sConnListTouchRects;
    for (i = 0; i < 7; i++) {
        if (DWCi_TPlCheckTrigger(p) != 0) {
            WifiSetupButtonBar_SelectIfNone(1);
            sConnListCursor = i;
            WifiSetupConnectionList_ShowCursor();
            return;
        }
        p += 8;
    }
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        WifiSetupButtonBar_SelectIfNone(1);
        return;
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupButtonBar_SelectIfNone(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x40) != 0) {
        WifiSetupConnectionList_MoveCursor(1);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x80) != 0) {
        WifiSetupConnectionList_MoveCursor(3);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x20) != 0) {
        WifiSetupConnectionList_MoveCursor(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x10) == 0) {
        return;
    }
    WifiSetupConnectionList_MoveCursor(2);
}
