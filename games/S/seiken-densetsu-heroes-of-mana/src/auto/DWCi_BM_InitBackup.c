typedef struct {
    unsigned char b[256];
} T;
extern void MIi_CpuClear16(int, void *, int);
extern void DWCi_AUTH_GetNewWiFiInfo(void *);
extern void *DWCi_BACKUPlConvWifiInfo(void *);
extern void MI_CpuCopy8(void *, void *, int);
int DWCi_BM_InitBackup(T *p) {
    int s[5];
    int i;
    int j;
    void *r;
    MIi_CpuClear16(0, p, 0x400);
    for (i = 0; i < 3; i++) {
        p[i].b[0xe7] = 0xff;
    }
    DWCi_AUTH_GetNewWiFiInfo(s);
    r = DWCi_BACKUPlConvWifiInfo(s);
    for (j = 0; j < 2; j++) {
        MI_CpuCopy8(r, &p->b[0xf0], 0xe);
        p++;
    }
    return 0;
}
