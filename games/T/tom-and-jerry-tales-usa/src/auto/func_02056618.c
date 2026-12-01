#include "m2c.h"
typedef struct {
    s32 pad[3];
    void *pre;
    s32 pad10;
    void *post;
} PmLists;
extern PmLists data_021b246c;
void func_02056a00(void *);
u32 func_020517d0(void);
void func_020517e4(u32);
u32 func_0204ef70(u32);
u32 func_0204ef14(u32);
s32 func_02058a1c(void);
s32 func_0205693c(void);
void func_02056590(u32 *, u32 *);
void func_02056494(s32, s32);
s32 func_02056214(u16, u16);
void func_02051a30(void);
void func_02051834(u32);
void func_02056848(s32, s32, s32, s32);
void func_020563f0(s32);
void func_02056568(void);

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
static inline void waitVBlank(void) {
    u32 cnt = *(volatile u32 *) 0x27ffc3c;
    while (cnt == getVCount()) {
    }
}

void func_02056618(u32 trigger, u16 logic, u16 keys) {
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

    func_02056a00(data_021b246c.pre);
    preIme  = disableIrq();
    enabled = func_020517d0();
    preIe   = func_0204ef70(0x3fffff);
    func_0204ef14(0x40000);
    func_020517e4(enabled);
    enableIrq();
    if (trigger & 8) {
        if (*(u16 *) 0x27ffc40 == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & 0x10) {
        if (func_02058a1c() == 0) {
            trigger &= ~0x10;
        }
    }
    preGx  = *(volatile u32 *) 0x4000000;
    preGxs = *(volatile u32 *) 0x4001000;
    lcd    = func_0205693c();
    func_02056590(&led0, &led1);
    func_02056494(2, 0);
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
    while (func_02056214(param, logic | keys) != 0) {
    }
    func_02051a30();
    func_02051834(0x996a00);
    if (trigger & 8) {
        if (*(volatile u32 *) 0x4000214 & 0x100000) {
            powerOff = 1;
        }
    }
    if (!powerOff) {
        if (lcd == 1) {
            func_02056848(1, 1, 1, 0);
        } else {
            func_020563f0(1);
        }
        *(volatile u32 *) 0x4000000 = preGx;
        *(volatile u32 *) 0x4001000 = preGxs;
    }
    func_020517d0();
    func_0204ef14(preIe);
    func_020517e4(enabled);
    restoreIrq(preIme);
    if (powerOff) {
        func_02056568();
    }
    func_02056a00(data_021b246c.post);
}
