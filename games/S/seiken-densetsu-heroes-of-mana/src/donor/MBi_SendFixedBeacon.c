/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* MBi_SendFixedBeacon from https://github.com/Project-Holon/aletheia src/matched/ov_sdk/ov107_func_021F4140.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef struct {
    unsigned short sum;
    unsigned char fragmentNo;
    unsigned char fragmentMaxNum;
    unsigned char size;
    unsigned char rsv;
    unsigned short data[0x31];
} MbBeaconFixed;
typedef struct {
    unsigned long ggid;
    unsigned char dataAttr : 2;
    unsigned char fileNo : 6;
    unsigned char seqNoFixed;
    unsigned char seqNoVolat;
    unsigned char beaconNo;
    union {
        MbBeaconFixed fixed;
        unsigned short raw[0x34];
    } data;
} MbBeacon;
typedef struct {
    void *top;
    unsigned char *nowGInfop;
    unsigned char *nowFixedp;
    unsigned char state;
    unsigned char pad1;
    unsigned char seqNoVolat;
    unsigned char fragmentNo;
    unsigned char fragmentMaxNum;
    unsigned char beaconNo;
} MbSendStatus;
extern void *sSendVolatCallback;
extern void *sSendVolatCallbackTiming;
extern void *mbrsp;
extern void *brecvBuffp;
extern void (*sLockFunc)(void);
extern void (*sUnlockFunc)(void);
extern MbSendStatus data_0203d8d0;
extern MbBeacon data_0203d900 __attribute__((aligned(32)));
extern void MIi_CpuClear16(unsigned short data, void *destp, unsigned long size);
extern void MIi_CpuCopy16(const void *srcp, void *destp, unsigned long size);
extern unsigned short MBi_calc_cksum(unsigned short *buf, int length);
extern int WM_SetGameInfo(void *callback, unsigned short *userGameInfo, unsigned short size, unsigned long ggid,
                          unsigned short tgid, unsigned char attr);
static inline void MI_CpuClear16(void *dest, unsigned long size) {
    MIi_CpuClear16(0, dest, size);
}
static inline void MI_CpuCopy16(const void *src, void *dest, unsigned long size) {
    MIi_CpuCopy16(src, dest, size);
}
void MBi_SendFixedBeacon(unsigned long ggid, unsigned short tgid, unsigned char attribute) {
    unsigned long lastAddr = (unsigned long) data_0203d8d0.nowGInfop + 0x358;

    if ((unsigned long) data_0203d8d0.nowFixedp + 0x62 <= lastAddr) {
        data_0203d900.data.fixed.size = 0x62;
    } else {
        data_0203d900.data.fixed.size = (unsigned char) (lastAddr - (unsigned long) data_0203d8d0.nowFixedp);
        MI_CpuClear16((void *) ((unsigned char *) data_0203d900.data.fixed.data + data_0203d900.data.fixed.size),
                      (unsigned long) (0x62 - data_0203d900.data.fixed.size));
    }
    MI_CpuCopy16(data_0203d8d0.nowFixedp, data_0203d900.data.fixed.data, data_0203d900.data.fixed.size);
    data_0203d900.data.fixed.fragmentNo     = data_0203d8d0.fragmentNo;
    data_0203d900.data.fixed.fragmentMaxNum = data_0203d8d0.fragmentMaxNum;
    data_0203d900.dataAttr                  = data_0203d8d0.nowGInfop[0x4B2];
    data_0203d900.seqNoFixed                = data_0203d8d0.nowGInfop[0x4B3];
    data_0203d900.seqNoVolat                = data_0203d8d0.seqNoVolat;
    data_0203d900.ggid                      = *(unsigned long *) (data_0203d8d0.nowGInfop + 0x4B8);
    data_0203d900.fileNo                    = data_0203d8d0.nowGInfop[0x4B5];
    data_0203d900.beaconNo                  = data_0203d8d0.beaconNo++;
    data_0203d900.data.fixed.sum            = 0;
    data_0203d900.data.fixed.sum = MBi_calc_cksum((unsigned short *) &data_0203d900.data, sizeof(data_0203d900.data));
    data_0203d8d0.fragmentNo++;
    if (data_0203d8d0.fragmentNo < data_0203d8d0.fragmentMaxNum) {
        data_0203d8d0.nowFixedp += 0x62;
    } else {
        data_0203d8d0.state = 4;
    }
    WM_SetGameInfo(0, (unsigned short *) &data_0203d900, 0x70, ggid, tgid, (unsigned char) (attribute | 3));
}
