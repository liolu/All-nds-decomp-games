/* compiler: 2.0/sp1p5 -O2,p */
/* func_02023594 from projets/heroes-of-mana/src/auto/func_02023594.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct Thr {
    unsigned char pad[0x6C];
    int id;
} Thr;
typedef struct TInfo {
    int w0;
    Thr *cur;
} TInfo;
typedef struct Cs {
    int w[3];
    int v;
} Cs;
extern int fwide(void *, int);
extern int OS_TryLockMutex(void *);
extern void OS_LockMutex(void *);
extern void OS_UnlockMutex(void *);
extern int __pformatter(void *, void *, char *, void *);
extern unsigned char data_0206deb4[];
extern unsigned char data_021b4050[];
extern TInfo OSi_ThreadInfo;
extern Cs __cs_id;
extern Cs __cs_ref;
extern unsigned char __FileWrite;
int printf(char *fmt, ...) {
    int r;
    if (fwide(data_0206deb4, -1) >= 0) {
        return -1;
    }
    if (OS_TryLockMutex(data_021b4050) == 0) {
        __cs_id.v  = OSi_ThreadInfo.cur->id;
        __cs_ref.v = 1;
    } else if (__cs_id.v == OSi_ThreadInfo.cur->id) {
        __cs_ref.v = __cs_ref.v + 1;
    } else {
        OS_LockMutex(data_021b4050);
        __cs_id.v  = OSi_ThreadInfo.cur->id;
        __cs_ref.v = 1;
    }
    r          = __pformatter(&__FileWrite, data_0206deb4, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    __cs_ref.v = __cs_ref.v - 1;
    if (__cs_ref.v == 0) {
        OS_UnlockMutex(data_021b4050);
    }
    return r;
}
