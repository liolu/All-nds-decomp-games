/* compiler: 1.2/sp3 */
/* near start: 6 diffs with profile "1.2/sp3" */
typedef unsigned short u16;
typedef struct N {
    struct N *prev;
    struct N *next;
    u16 h8;
    u16 ha;
} N;
typedef struct Pl {
    char pad[0x1a0];
} Pl;
extern Pl *data_ov123_020dfc14;
extern N *WifiSetupPool_Pop(int);
extern int OS_DisableIrqMask(int);
extern void OS_EnableIrqMask(int);
extern void DWCi_LSTlInsert(N *, N *);
extern void OS_Terminate(void);

N *DWCi_OVRlAlloc(int idx, int sz, int dir, int *out) {
    N *n;
    N *p;
    int off;
    int irq;
    int len;
    off   = idx * 0x1a0;
    n     = WifiSetupPool_Pop(*(int *) ((char *) data_ov123_020dfc14 + off + 0x19c));
    len   = (sz + 3 & ~3) >> 2;
    n->ha = len;
    irq   = OS_DisableIrqMask(1);
    if (dir != 0) {
        p = (N *) ((char *) &data_ov123_020dfc14[idx] + 0x180);
        if (p != (N *) ((char *) &data_ov123_020dfc14[idx] + 0x18c)) {
            do {
                N *nx = p->next;
                int s = p->h8 + p->ha;
                if (s + len <= nx->h8) {
                    n->h8 = s;
                    DWCi_LSTlInsert(nx, n);
                    break;
                }
                p = nx;
            } while (p != (N *) ((char *) data_ov123_020dfc14 + off + 0x18c));
        }
        if (p == (N *) ((char *) data_ov123_020dfc14 + off + 0x18c)) {
            OS_Terminate();
        }
    } else {
        p = (N *) ((char *) &data_ov123_020dfc14[idx] + 0x18c);
        if (p != (N *) ((char *) &data_ov123_020dfc14[idx] + 0x180)) {
            do {
                N *pv = p->prev;
                int s = p->h8 - len;
                if (s >= pv->h8 + pv->ha) {
                    n->h8 = s;
                    DWCi_LSTlInsert(p, n);
                    break;
                }
                p = pv;
            } while (p != (N *) ((char *) data_ov123_020dfc14 + off + 0x180));
        }
        if (p == (N *) ((char *) data_ov123_020dfc14 + off + 0x180)) {
            OS_Terminate();
        }
    }
    *out = n->h8;
    OS_EnableIrqMask(irq);
    return n;
}
