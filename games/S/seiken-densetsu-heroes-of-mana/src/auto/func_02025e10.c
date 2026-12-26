/* compiler: 2.0/sp1p5 -O2,p */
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
extern int func_020294dc(void *, int);
extern int func_0200ee18(void *);
extern void OS_LockMutex(void *);
extern void func_0200eed4(void *);
extern int __pformatter(void *, void *, char *, void *);
extern unsigned char data_02037bd8[];
extern unsigned char data_0203e150[];
extern TInfo OSi_ThreadInfo;
extern Cs __cs_id;
extern Cs __cs_ref;
extern unsigned char func_02025da0;

int func_02025e10(char *fmt, ...) {
    int r;
    if (func_020294dc(data_02037bd8, -1) >= 0) {
        return -1;
    }
    if (func_0200ee18(data_0203e150) == 0) {
        __cs_id.v  = OSi_ThreadInfo.cur->id;
        __cs_ref.v = 1;
    } else if (__cs_id.v == OSi_ThreadInfo.cur->id) {
        __cs_ref.v = __cs_ref.v + 1;
    } else {
        OS_LockMutex(data_0203e150);
        __cs_id.v  = OSi_ThreadInfo.cur->id;
        __cs_ref.v = 1;
    }
    r          = __pformatter(&func_02025da0, data_02037bd8, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    __cs_ref.v = __cs_ref.v - 1;
    if (__cs_ref.v == 0) {
        func_0200eed4(data_0203e150);
    }
    return r;
}
