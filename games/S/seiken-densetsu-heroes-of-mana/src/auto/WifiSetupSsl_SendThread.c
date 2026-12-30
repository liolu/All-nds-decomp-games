typedef unsigned int u32;
typedef struct G {
    u32 flags;
    char mtx[0x28];
    int fd;
    char pad[0x19e8 - 0x30];
    void (*cb)(int, int);
    int cbarg;
    char pad2[8];
    int *buf;
} G;
extern G *data_ov123_020dfc60;
extern void OS_SleepThread(int);
extern void OS_LockMutex(void *);
extern void OS_UnlockMutex(void *);
extern int SOC_Write(int, void *, int);
extern void SOC_Shutdown(int, int);

void WifiSetupSsl_SendThread(void) {
    int r7;
    char *r8 = 0;
    int r9   = 0;
    int r10  = 0;
    u32 fl   = data_ov123_020dfc60->flags;
    if (!(fl & 0x100)) {
        for (;;) {
            if (!(fl & 0x20)) {
                OS_SleepThread(0);
            }
            fl = data_ov123_020dfc60->flags;
            if (fl & 0x100) {
                break;
            }
            if (fl & 0x200) {
                break;
            }
            if (fl & 0x20) {
                if (r8 == 0) {
                    int *b = data_ov123_020dfc60->buf;
                    if (b != 0) {
                        r9  = *b;
                        r8  = (char *) b;
                        r10 = 0;
                    }
                }
                r7 = 0;
                OS_LockMutex(data_ov123_020dfc60->mtx);
                if (data_ov123_020dfc60->fd >= 0) {
                    r7 = SOC_Write(data_ov123_020dfc60->fd, r8 + r10, r9 - r10);
                }
                OS_UnlockMutex(data_ov123_020dfc60->mtx);
                if (r7 > 0) {
                    r10 += r7;
                    if (r10 >= r9) {
                        r8 = 0;
                        data_ov123_020dfc60->flags &= ~0x20;
                        if (data_ov123_020dfc60->cb != 0) {
                            data_ov123_020dfc60->cb(1, data_ov123_020dfc60->cbarg);
                        }
                    }
                } else {
                    r8 = 0;
                    data_ov123_020dfc60->flags &= ~0x20;
                    if (data_ov123_020dfc60->cb != 0) {
                        data_ov123_020dfc60->cb(0, data_ov123_020dfc60->cbarg);
                    }
                }
            }
            fl = data_ov123_020dfc60->flags;
            if (fl & 0x100) {
                break;
            }
        }
    }
    OS_LockMutex(data_ov123_020dfc60->mtx);
    if (data_ov123_020dfc60->fd >= 0) {
        SOC_Shutdown(data_ov123_020dfc60->fd, 2);
    }
    OS_UnlockMutex(data_ov123_020dfc60->mtx);
}
