/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200f9b0 from blue-dragon-awakened-shadow/src/donor/func_0200f9b0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 state);
typedef struct PMCallbackInfo PMCallbackInfo;
struct PMCallbackInfo {
    void (*func)(void *arg);
    void *arg;
    PMCallbackInfo *next;
};
typedef struct {
    u16 init;
    u32 vcount4;
    u32 vcount8;
    u32 flag;
    u32 field10;
    PMCallbackInfo *postList;
    PMCallbackInfo *preList;
    u32 lock;
    void (*cb)(u32 result, void *arg);
    void *cbArg;
    u16 *resultPtr;
} PMWork;
extern PMWork data_020fe14c;
extern void func_02005dc8(u32 cycles);
extern int func_0200a8f4(u32 a);
extern int func_0200a9b0(u32 a, u32 b);
extern int func_0200aaf0(u32 *a, u32 *b);
extern int func_0200ae88(int a, int b, int c, int d);
extern int func_0200b0c0(void);
extern void func_0200b194(PMCallbackInfo *list);
extern u32 func_0200aa84(void);
extern u32 func_02003a48(u32 mask);
extern void func_020039ec(u32 mask);
extern int func_02005870(void);
extern void func_02006034(void);
extern int func_0200d24c(void);
extern int func_0200a758(u32 a, u32 b);
extern int func_0200a8f4(u32 a);
extern int func_0200a9b0(u32 a, u32 b);
extern u32 func_0200aa84(void);
extern int func_0200aaf0(u32 *a, u32 *b);
void func_0200ab7c(u32 flags, u32 a, u32 b) {
    int ok = 0;
    u32 dispA;
    u32 led0;
    u32 e;
    u32 mask;
    u32 led1;
    u32 dispB;
    u32 lcd;
    vu32 tick;
    u32 cur;
    u16 ime;
    u32 t;
    func_0200b194(data_020fe14c.preList);
    ime                    = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = 0;
    e                      = _Z20DisableIRQInterruptsv();
    mask                   = func_02003a48(0x3fffff);
    func_020039ec((func_02005870() ? 8 : 0) | 0x40000);
    _Z20SetIRQInterruptStatei(e);
    t                      = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = 1;
    if (flags & 8) {
        if (*(vu16 *) 0x027ffc40 == 2) {
            flags &= ~8;
        }
    }
    if (flags & 0x10) {
        if (func_0200d24c() == 0) {
            flags &= ~0x10;
        }
    }
    dispA = *(vu32 *) 0x04000000;
    dispB = *(vu32 *) 0x04001000;
    lcd   = func_0200b0c0();
    while (func_0200aaf0(&led0, &led1)) {
        func_02005dc8(0xa3a47);
    }
    while (func_0200a9b0(2, 0)) {
        func_02005dc8(0xa3a47);
    }
    tick = *(vu32 *) 0x027ffc3c;
    do {
        cur = *(vu32 *) 0x027ffc3c;
    } while (tick == cur);
    tick = *(vu32 *) 0x027ffc3c;
    *(vu32 *) 0x04000000 &= ~0x30000;
    *(vu32 *) 0x04001000 &= ~0x10000;
    do {
        cur = *(vu32 *) 0x027ffc3c;
    } while (tick == cur);
    tick = *(vu32 *) 0x027ffc3c;
    do {
        cur = *(vu32 *) 0x027ffc3c;
    } while (tick == cur);
    data_020fe14c.flag = 0;
    func_0200a758((u16) (flags | (led0 ? 0x40 : 0) | (led1 ? 0x80 : 0)), (u16) (a | b));
    while (data_020fe14c.flag == 0) {
        func_02006034();
    }
    if (flags & 8) {
        if (*(vu32 *) 0x04000214 & 0x100000) {
            ok = 1;
        }
    }
    if (!ok) {
        if (lcd == 1) {
            while (func_0200ae88(1, 1, 1, 1) != 1) {
            }
        } else {
            if (func_0200a8f4(1)) {
                do {
                    func_02005dc8(0xa3a47);
                } while (func_0200a8f4(1));
            }
        }
        *(vu32 *) 0x04000000 = dispA;
        *(vu32 *) 0x04001000 = dispB;
    }
    func_02005dc8(0x360000);
    _Z20DisableIRQInterruptsv();
    func_020039ec(mask);
    _Z20SetIRQInterruptStatei(e);
    t                      = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = ime;
    if (ok) {
        func_0200aa84();
    }
    func_0200b194(data_020fe14c.postList);
}
extern int func_0200ae88(int a, int b, int c, int d);
extern int func_0200b0c0(void);
extern void func_0200b194(PMCallbackInfo *list);
