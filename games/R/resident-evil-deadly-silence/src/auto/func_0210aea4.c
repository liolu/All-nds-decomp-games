/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct PmCallback PmCallback;

extern PmCallback *data_0215a88c;
extern PmCallback *data_0215a894;

void func_0210aca0(PmCallback *list);
s32 func_021054ac(void);
void func_021054c0(s32 state);
u32 func_021027c8(u32 mask);
u32 func_02102848(u32 mask);
s32 func_0210fb84(void);
s32 func_0210ad78(void);
u32 func_0210b114(s32 *top, s32 *bottom);
u32 func_0210b250(u32 target, u32 on);
s32 func_0210b5a4(u16 trigger, u16 keys);
void func_02105510(void);
void func_0210551c(u32 cycles);
s32 func_0210adb4(u32 sw, u32 backLight, s32 skipWait, s32 isSync);
u32 func_0210b31c(u32 type);
u32 func_0210b1fc(void);

static inline u16 DisableIrq(void) {
    u16 prev = *(volatile u16 *) 0x04000208;

    *(volatile u16 *) 0x04000208 = 0;
    return prev;
}

static inline u16 EnableIrq(void) {
    u16 prev = *(volatile u16 *) 0x04000208;

    *(volatile u16 *) 0x04000208 = 1;
    return prev;
}

static inline u16 RestoreIrq(u16 ime) {
    u16 prev = *(volatile u16 *) 0x04000208;

    *(volatile u16 *) 0x04000208 = ime;
    return prev;
}

static inline u32 GetVBlankCount(void) {
    return *(volatile u32 *) 0x027FFC3C;
}

void func_0210aea4(u32 trigger, u16 logic, u16 keyPattern) {
    s32 top;
    s32 bottom;
    volatile u32 vcount; // volatile: declared vu32 in the public pm.c (GoldieLeGenie/DQIV-DECOMP); each count is stored and
                         // read back [sp, #0x14]
    s32 prevIntr;
    u32 prevIrqMask;
    s32 lcdPower;
    s32 powerOff = 0;
    u32 dispCnt;
    u32 dbDispCnt;
    u16 prevIme;
    u16 data;

    func_0210aca0(data_0215a88c);
    prevIme     = DisableIrq();
    prevIntr    = func_021054ac();
    prevIrqMask = func_021027c8(0x3FFFFF);
    func_02102848(0x40000);
    func_021054c0(prevIntr);
    EnableIrq();
    if (trigger & 8) {
        if (*(volatile u16 *) 0x027FFC40 == 2) {
            trigger &= ~8;
        }
    }
    if (trigger & 0x10) {
        if (!func_0210fb84()) {
            trigger &= ~0x10;
        }
    }
    dispCnt   = *(volatile u32 *) 0x04000000;
    dbDispCnt = *(volatile u32 *) 0x04001000;
    lcdPower  = func_0210ad78();
    func_0210b114(&top, &bottom);
    func_0210b250(2, 0);
    vcount = GetVBlankCount();
    while (vcount == GetVBlankCount()) {
    }
    vcount = GetVBlankCount();
    *(volatile u32 *) 0x04000000 &= ~0x30000;
    *(volatile u32 *) 0x04001000 &= ~0x10000;
    while (vcount == GetVBlankCount()) {
    }
    vcount = GetVBlankCount();
    while (vcount == GetVBlankCount()) {
    }
    data = trigger | (top << 5) | (bottom << 6);
    while (func_0210b5a4(data, logic | keyPattern)) {
    }
    func_02105510();
    func_0210551c(0x332340);
    if (trigger & 8) {
        if (*(volatile u32 *) 0x04000214 & 0x100000) {
            powerOff = 1;
        }
    }
    if (!powerOff) {
        if (lcdPower == 1) {
            func_0210adb4(1, 1, 1, 0);
        } else {
            func_0210b31c(1);
        }
        *(volatile u32 *) 0x04000000 = dispCnt;
        *(volatile u32 *) 0x04001000 = dbDispCnt;
    }
    func_021054ac();
    func_02102848(prevIrqMask);
    func_021054c0(prevIntr);
    RestoreIrq(prevIme);
    if (powerOff) {
        func_0210b1fc();
    }
    func_0210aca0(data_0215a894);
}
