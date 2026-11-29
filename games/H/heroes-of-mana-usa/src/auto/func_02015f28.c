/* func_020d403c from projets/lego-star-wars-ii-the-original-trilogy/src/donor/func_020d403c.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    s32 pad[3];
    void *pre;
    s32 pad10;
    void *post;
} PmLists;
extern PmLists data_0203a66c;
extern void func_020163f0(void *);
extern u32 func_0200fa98(void);
extern void func_0200faac(u32);
extern u32 func_0200c884(u32);
extern u32 func_0200c828(u32);
extern s32 func_0201fd9c(void);
extern s32 func_0201624c(void);
extern void func_02015ea0(u32 *, u32 *);
extern void func_02015da4(s32, s32);
extern s32 func_02015b24(u16, u16);
extern void func_0200fdec(void);
extern void func_0200fafc(u32);
extern void func_02016158(s32, s32, s32, s32);
extern void func_02015d00(s32);
extern void func_02015e78(void);
static inline u16 disableIrq(void) {
    u16 prev                    = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 0;
    return prev;
}
static inline u16 enableIrq(void) {
    u16 prev                    = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    return prev;
}
static inline u16 restoreIrq(u16 v) {
    u16 prev                    = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = v;
    return prev;
}
static inline u32 getVCount(void) {
    return *(volatile u32 *) 0x27ffc3c;
}
void func_02015f28(u32 trigger, u16 logic, u16 keys) {
    u16 preIme;
    u32 enabled;
    u32 preIe;
    s32 powerOff = 0;
    u32 preGx;
    u32 preGxs;
    s32 lcd;
    u32 led0;
    u32 led1;
    volatile u32 cnt;
    u16 param;
    u16 keyParam;

    func_020163f0(data_0203a66c.pre);
    preIme  = disableIrq();
    enabled = func_0200fa98();
    preIe   = func_0200c884(0x3fffff);
    func_0200c828(0x40000);
    func_0200faac(enabled);
    enableIrq();
    if (trigger & 8) {
        if (*(u16 *) 0x27ffc40 == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & 0x10) {
        if (func_0201fd9c() == 0) {
            trigger &= ~0x10;
        }
    }
    preGx  = *(volatile u32 *) 0x4000000;
    preGxs = *(volatile u32 *) 0x4001000;
    lcd    = func_0201624c();
    func_02015ea0(&led0, &led1);
    func_02015da4(2, 0);
    cnt = getVCount();
    while (cnt == getVCount()) {
    }
    cnt = getVCount();
    *(volatile u32 *) 0x4000000 &= ~0x30000;
    *(volatile u32 *) 0x4001000 &= ~0x10000;
    while (cnt == getVCount()) {
    }
    cnt = getVCount();
    while (cnt == getVCount()) {
    }
    param = trigger | (led0 << 5) | (led1 << 6);
    while (func_02015b24(param, logic | keys) != 0) {
    }
    func_0200fdec();
    func_0200fafc(0x996a00);
    if (trigger & 8) {
        if (*(volatile u32 *) 0x4000214 & 0x100000) {
            powerOff = 1;
        }
    }
    if (!powerOff) {
        if (lcd == 1) {
            func_02016158(1, 1, 1, 0);
        } else {
            func_02015d00(1);
        }
        *(volatile u32 *) 0x4000000 = preGx;
        *(volatile u32 *) 0x4001000 = preGxs;
    }
    func_0200fa98();
    func_0200c828(preIe);
    func_0200faac(enabled);
    restoreIrq(preIme);
    if (powerOff) {
        func_02015e78();
    }
    func_020163f0(data_0203a66c.post);
}
