/* compiler: 1.2/sp3 */
typedef struct Hdr {
    int magic;
    int ver;
    unsigned char a;
    unsigned char len;
    unsigned short c;
    int d;
    int e;
} Hdr;
typedef struct M5 {
    char c[5];
} M5;

extern void MIi_CpuCopy32(void *, void *, int);
extern int gt2AddressToString(int, int, int);
extern int ServerBrowserSendMessageToServerA(int, int, int, void *, int);
extern unsigned char *DWCi_GetMatchWork(void);
extern M5 data_ov123_020dd3a0;

void DWCi_SendSBMsgCommand(char a0, int a1, int a2, void *src, int cnt) {
    Hdr h;
    unsigned char buf[0x84];
    M5 *p;
    M5 *q;
    int i;
    int r;
    if (src != 0 && cnt != 0) {
        MIi_CpuCopy32(src, buf, cnt * 4);
    } else {
        cnt = 0;
    }
    __memcpy(&h, &data_ov123_020dd3a0, 5);
    h.ver = 3;
    h.a   = a0;
    h.len = cnt * 4;
    h.c   = *(unsigned short *) (DWCi_GetMatchWork() + 0x1A);
    h.d   = *(int *) (DWCi_GetMatchWork() + 0x1C);
    h.e   = *(int *) (DWCi_GetMatchWork() + 0x200);
    i     = 0;
    do {
        r = ServerBrowserSendMessageToServerA(*(int *) (DWCi_GetMatchWork() + 0xE4), gt2AddressToString(a1, 0, 0), a2,
                                              (void *) &h, h.len + 0x14);
        if (r == 0) {
            return;
        }
        if (r != 2) {
            return;
        }
        i++;
    } while (i < 5);
}
