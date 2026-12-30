/* compiler: 1.2/sp2p3 */
extern void *data_ov123_020df180;
extern int WcmWmcbDisconnect;
int WM_Disconnect(int *, int);
void WcmSetPhase(int);
void WcmWmReset(void);
void WcmNotify(int, void *, int, int);
void WcmWmcbEndDCF(void *arg0) {
    int r;
    switch (*(unsigned short *) ((unsigned char *) arg0 + 2)) {
        case 0:
            if (*(int *) ((unsigned char *) data_ov123_020df180 + 0x2260) == 0xC) {
                WcmSetPhase(0xA);
                WcmWmReset();
                return;
            }
            r = WM_Disconnect(&WcmWmcbDisconnect, 0);
            switch (r) {
                case 2:
                    return;
                case 8:
                    WcmSetPhase(0xC);
                    WcmNotify(1, (unsigned char *) data_ov123_020df180 + 0x2140, 0, 0x8B4);
                    return;
                case 3:
                    WcmSetPhase(0xA);
                    WcmWmReset();
                    return;
                default:
                    WcmSetPhase(0xB);
                    WcmNotify(7, (unsigned char *) data_ov123_020df180 + 0x2140, 0, 0x8C0);
                    return;
            }
        case 1:
        case 3:
            WcmSetPhase(0xA);
            WcmWmReset();
            return;
        case 2:
        case 4:
        default:
            WcmSetPhase(0xB);
            WcmNotify(7, (unsigned char *) data_ov123_020df180 + 0x2140, 0, 0x8D3);
            return;
    }
}
