/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020501cc from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/main/func_020501cc.legacy_sp3.c (license: MIT),
 * reused by tools/donor_match.py */
extern void *DWCi_GetMatchWork(void);
extern int DWCi_GetFreeConnectionIndex(void);
extern void *DWCi_GetGT2ConnectionByIdx(int i);
extern void *DWCi_GetConnectionInfoByIdx(int i);
extern int DWCi_HandleGT2Error(int code);
extern int DWCi_DropConnectingPeer(int a0);
extern void DWCi_StopMatching(int a0, int a1);
extern void DWCi_AdvanceJoin(int state);
typedef struct {
    char pad[0x40];
    int field_40;
} Obj020624cc;
extern void gt2SetConnectionData(Obj020624cc *self, int val);
extern char *gt2AddressToString(unsigned int addr, int port, char *buf);
extern int gt2Connect(void *obj, void *out, char *addr, char *text, int a, int timeout, void *arg, int flag);
extern int OS_SNPrintf(char *buf, unsigned int len, const char *fmt, ...);
extern char data_ov123_020d8c30[];
typedef struct {
    char pad[0x14];
    volatile unsigned char index;
    char pad2[0x1fb];
    unsigned int ips[32];
    unsigned short ports[32];
} Context;
void DWCi_GT2ConnectedCallback(Obj020624cc *obj, int action) {
    char buf[12];
    void *base;
    void *a;
    void *b;
    void *c;
    char *addr;
    int result;
    int slot;
    void *entry;
    void *ptr;
    void *d;
    unsigned int ip;
    int port;
    int ix, iy;
    if (!DWCi_GetMatchWork()) {
        return;
    }
    if ((*(int *) ((char *) (DWCi_GetMatchWork()) + (0x1a0))) != 7 &&
        (*(int *) ((char *) (DWCi_GetMatchWork()) + (0x1a0))) != 12) {
        return;
    }
    if (action != 0) {
        if (action == 5) {
            return;
        } else if (action == 6) {
            base = DWCi_GetMatchWork();
            (*(unsigned char *) ((char *) (base) + (0xc)))++;
            if ((*(unsigned char *) ((char *) (DWCi_GetMatchWork()) + (0xc))) > 5) {
                (*(unsigned char *) ((char *) (DWCi_GetMatchWork()) + (0xc))) = 0;
                base                                                          = DWCi_GetMatchWork();
                DWCi_DropConnectingPeer(
                    (*(int *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (DWCi_GetMatchWork()) + (0x14))) * 4) +
                               (0xf4))));
                return;
            }
            OS_SNPrintf(buf, 12, data_ov123_020d8c30, (*(int *) ((char *) (DWCi_GetMatchWork()) + (0x200))));
            base   = DWCi_GetMatchWork();
            a      = DWCi_GetMatchWork();
            b      = DWCi_GetMatchWork();
            c      = DWCi_GetMatchWork();
            d      = DWCi_GetMatchWork();
            addr   = gt2AddressToString((*(int *) ((char *) ((char *) a + ((Context *) b)->index * 4) + (0x210))),
                                        (*(unsigned short *) ((char *) ((char *) c + ((Context *) d)->index * 2) + (0x290))), 0);
            result = gt2Connect(*(void **) (*(void **) ((char *) (base) + (4))), 0, addr, buf, -1, 5000,
                                (*(void **) ((char *) (DWCi_GetMatchWork()) + (8))), 0);
            if (result == 1) {
                DWCi_HandleGT2Error(result);
                return;
            }
            if (result == 0) {
                return;
            }
            base = DWCi_GetMatchWork();
            if (DWCi_DropConnectingPeer(
                    (*(int *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (DWCi_GetMatchWork()) + (0x14))) * 4) +
                               (0xf4)))) == 0) {
                return;
            }
        } else {
            base = DWCi_GetMatchWork();
            if (DWCi_DropConnectingPeer(
                    (*(int *) ((char *) ((char *) base +
                                         ((*(unsigned char *) ((char *) (DWCi_GetMatchWork()) + (0xd))) + 1) * 4) +
                               (0xf4)))) == 0) {
                return;
            }
        }
    } else {
        slot = DWCi_GetFreeConnectionIndex();
        if (slot == -1) {
            DWCi_StopMatching(6, 0xfffeabc4);
            return;
        }
        ptr                   = DWCi_GetGT2ConnectionByIdx(slot);
        entry                 = DWCi_GetConnectionInfoByIdx(slot);
        *(Obj020624cc **) ptr = obj;
        base                  = DWCi_GetMatchWork();
        (*(unsigned char *) ((char *) (base) + (0xd)))++;
        (*(unsigned char *) ((char *) (entry) + (0)))  = slot;
        (*(unsigned short *) ((char *) (entry) + (2))) = 0;
        (*(int *) ((char *) (entry) + (4)))            = 0;
        base                                           = DWCi_GetMatchWork();
        (*(unsigned char *) ((char *) (entry) + (1))) =
            (*(unsigned char *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (DWCi_GetMatchWork()) + (0xd)))) +
                                 (0x2d0)));
        gt2SetConnectionData(obj, (int) entry);
        if ((*(int *) ((char *) (DWCi_GetMatchWork()) + (0x1a0))) == 12) {
            DWCi_AdvanceJoin(0);
            return;
        }
        DWCi_AdvanceJoin(1);
    }
}
