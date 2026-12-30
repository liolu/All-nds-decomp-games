/* compiler: 1.2/sp3 */
extern int DWCi_TPlCheckTrigger(void *);
extern int DWCi_IPTlCheckRepeat(int);
extern int DWCi_IPTlCheckTrigger(int);
extern void WifiSetupButtonBar_SelectIfNone(int);
extern void WifiSetupCursor_ShowCorners(unsigned short, unsigned short, unsigned short, unsigned short);
extern void WifiSetupOptions_MoveCursor(int);
extern unsigned char data_ov123_020d7e7c[];
extern unsigned char data_ov123_020e45ec;

void WifiSetupOptions_HandleInput(void) {
    unsigned int i;
    unsigned char *p;
    p = data_ov123_020d7e7c;
    for (i = 0; i < 3; i++, p += 8) {
        if (DWCi_TPlCheckTrigger(p) != 0) {
            int o;
            WifiSetupButtonBar_SelectIfNone(1);
            data_ov123_020e45ec = i;
            o                   = data_ov123_020e45ec * 8;
            WifiSetupCursor_ShowCorners(
                *(unsigned short *) (data_ov123_020d7e7c + 0x18 + o), *(unsigned short *) (data_ov123_020d7e7c + 0x1c + o),
                *(unsigned short *) (data_ov123_020d7e7c + 0x1a + o), *(unsigned short *) (data_ov123_020d7e7c + 0x1e + o));
            return;
        }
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
        WifiSetupOptions_MoveCursor(1);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x80) == 0) {
        return;
    }
    WifiSetupOptions_MoveCursor(3);
}
