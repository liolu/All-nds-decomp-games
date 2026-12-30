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
extern void MI_CpuCopy8(void *, void *, unsigned int);
extern int strncmp(void *, void *, int);
extern int DWCi_GetState(void);
extern unsigned char *DWCi_GetMatchWork(void);
extern int DWCi_ProcessRecvMatchCommand(int, int, int, int, void *, int);
extern unsigned char data_ov123_020dd3c0[];

void DWCi_QR2ClientMsgCallback(unsigned char *src, unsigned int size) {
    Hdr h;
    unsigned char buf[0x80];
    unsigned int off = 0;
    if (DWCi_GetState() != 5) {
        if (DWCi_GetState() != 6) {
            return;
        }
        if (DWCi_GetMatchWork()[0x15] != 2 && DWCi_GetMatchWork()[0x15] != 3) {
            return;
        }
    }
    if (size < 0x14) {
        return;
    }
    while (1) {
        MI_CpuCopy8(src, &h, 0x14);
        if (strncmp(&h, data_ov123_020dd3c0, 4) != 0) {
            return;
        }
        if (h.ver != 3) {
            return;
        }
        MI_CpuCopy8(src + 0x14, buf, h.len);
        if (DWCi_ProcessRecvMatchCommand(h.a, h.e, h.d, h.c, buf, h.len >> 2) == 0) {
            return;
        }
        off += h.len + 0x14;
        if (off + 0x14 > size) {
            return;
        }
    }
}
