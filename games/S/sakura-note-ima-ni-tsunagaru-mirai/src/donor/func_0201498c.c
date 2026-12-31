/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200f9b0 from blue-dragon-awakened-shadow/src/donor/func_0200f9b0.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
extern u32 func_0200e9a4(void);
extern u32 func_0200e9b8(u32 state);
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
extern PMWork data_020a7f4c;
extern void func_0200ea14(u32 cycles);
extern int func_020146ec(u32 a);
extern int func_020147a8(u32 a, u32 b);
extern int func_02014900(u32 *a, u32 *b);
extern int func_02014c98(int a, int b, int c, int d);
extern int func_02014ed0(void);
extern void func_02014fa4(PMCallbackInfo *list);
extern u32 func_0201487c(void);
extern u32 func_0200ccbc(u32 mask);
extern void func_0200cc60(u32 mask);
extern int func_0200e890(void);
extern void func_0200ed04(void);
extern int func_02016fd0(void);
extern int func_02014534(u32 a, u32 b);
extern int func_020146ec(u32 a);
extern int func_020147a8(u32 a, u32 b);
extern u32 func_0201487c(void);
extern int func_02014900(u32 *a, u32 *b);
void func_0201498c(u32 flags, u32 a, u32 b) {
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
    func_02014fa4(data_020a7f4c.preList);
    ime                    = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = 0;
    e                      = func_0200e9a4();
    mask                   = func_0200ccbc(0x3fffff);
    func_0200cc60((func_0200e890() ? 8 : 0) | 0x40000);
    func_0200e9b8(e);
    t                      = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = 1;
    if (flags & 8) {
        if (*(vu16 *) 0x027ffc40 == 2) {
            flags &= ~8;
        }
    }
    if (flags & 0x10) {
        if (func_02016fd0() == 0) {
            flags &= ~0x10;
        }
    }
    dispA = *(vu32 *) 0x04000000;
    dispB = *(vu32 *) 0x04001000;
    lcd   = func_02014ed0();
    while (func_02014900(&led0, &led1)) {
        func_0200ea14(0xa3a47);
    }
    while (func_020147a8(2, 0)) {
        func_0200ea14(0xa3a47);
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
    data_020a7f4c.flag = 0;
    func_02014534((u16) (flags | (led0 ? 0x40 : 0) | (led1 ? 0x80 : 0)), (u16) (a | b));
    while (data_020a7f4c.flag == 0) {
        func_0200ed04();
    }
    if (flags & 8) {
        if (*(vu32 *) 0x04000214 & 0x100000) {
            ok = 1;
        }
    }
    if (!ok) {
        if (lcd == 1) {
            while (func_02014c98(1, 1, 1, 1) != 1) {
            }
        } else {
            if (func_020146ec(1)) {
                do {
                    func_0200ea14(0xa3a47);
                } while (func_020146ec(1));
            }
        }
        *(vu32 *) 0x04000000 = dispA;
        *(vu32 *) 0x04001000 = dispB;
    }
    func_0200ea14(0x360000);
    func_0200e9a4();
    func_0200cc60(mask);
    func_0200e9b8(e);
    t                      = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = ime;
    if (ok) {
        func_0201487c();
    }
    func_02014fa4(data_020a7f4c.postList);
}
extern int func_02014c98(int a, int b, int c, int d);
extern int func_02014ed0(void);
extern void func_02014fa4(PMCallbackInfo *list);
