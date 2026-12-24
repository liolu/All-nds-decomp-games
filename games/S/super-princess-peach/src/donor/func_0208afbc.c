/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021020f0 from sims-2-the/src/auto/func_021020f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
extern void func_02094400(void);
extern void func_0209444c(void);
typedef volatile u32 vu32;
typedef u32 OSIrqMask;
extern OSIrqMask func_020c73a0(OSIrqMask mask);
extern OSIrqMask func_020c7420(OSIrqMask mask);
extern int func_020c93e8(void);
extern void func_020c93fc(int state);
extern void func_020c9458(u32 cycles);
typedef struct PowerHookEntry PowerHookEntry;
struct PowerHookEntry {
    void (*callback)(void *arg);
    void *arg;
    PowerHookEntry *next;
};
extern void func_0208ae80(PowerHookEntry *list);
extern BOOL func_0208aeb0(void);
extern BOOL func_0208aecc(int on, int led, BOOL force, BOOL sync);
extern PowerHookEntry *data_0215c580;
extern PowerHookEntry *data_0215c588;
extern void func_020c944c(void);
extern BOOL func_02090a64(void);
extern int func_0208b224(int *topBackLight, int *bottomBackLight);
extern int func_0208b2cc(void);
extern int func_0208b320(int target, int value);
extern int func_0208b3ec(int led);
extern int func_0208b674(u16 trigger, u16 keys);
static inline u16 SetIme(u16 value) {
    u16 previous                   = *((volatile u16 *) 0x04000208);
    *((volatile u16 *) 0x04000208) = value;
    return previous;
}
void func_0208afbc(u32 trigger, u16 logic, u16 keyPattern) {
    u16 savedIme;
    BOOL cardEjected;
    volatile int savedInterrupts;
    u32 savedDispcnt;
    u32 savedSubDispcnt;
    u32 now;
    vu32 savedIrqMask;
    volatile BOOL lcdWasOn;
    int topBackLight;
    u16 command;
    int bottomBackLight;
    vu32 tick;

    cardEjected = 0;

    func_0208ae80(data_0215c580);
    savedIme        = SetIme(0);
    savedInterrupts = func_020c93e8();
    savedIrqMask    = func_020c73a0(0x3fffff);
    func_020c7420(0x40000);
    func_020c93fc(savedInterrupts);
    SetIme(1);

    if (trigger & 0x8) {
        if (*((volatile u16 *) 0x027ffc40) == 2) {
            trigger &= ~0x8;
        }
    }
    if (trigger & 0x10) {
        if (!func_02090a64()) {
            trigger &= ~0x10;
        }
    }

    savedDispcnt    = *((volatile u32 *) 0x04000000);
    savedSubDispcnt = *((volatile u32 *) 0x04001000);
    lcdWasOn        = func_0208aeb0();
    func_0208b224(&topBackLight, &bottomBackLight);
    func_0208b320(2, 0);

    tick = *((volatile u32 *) 0x027ffc3c);
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);
    tick = *((volatile u32 *) 0x027ffc3c);
    func_0209444c();
    *((volatile u32 *) 0x04001000) &= ~0x10000;
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);
    tick = *((volatile u32 *) 0x027ffc3c);
    do {
        now = *((volatile u32 *) 0x027ffc3c);
    } while (tick == now);

    command = trigger | (topBackLight << 5) | (bottomBackLight << 6);
    while (func_0208b674(command, logic | keyPattern) != 0) {
    }

    func_020c944c();
    func_020c9458(0x332340);

    if (trigger & 0x8) {
        if (*((volatile u32 *) 0x04000214) & 0x100000) {
            cardEjected = 1;
        }
    }
    if (!cardEjected) {
        if (lcdWasOn == 1) {
            func_0208aecc(1, 1, 1, 0);
            func_02094400();
        } else {
            func_0208b3ec(1);
        }
        *((volatile u32 *) 0x04000000) = savedDispcnt;
        *((volatile u32 *) 0x04001000) = savedSubDispcnt;
    }

    func_020c93e8();
    func_020c7420(savedIrqMask);
    func_020c93fc(savedInterrupts);
    SetIme(savedIme);
    if (cardEjected) {
        func_0208b2cc();
    }
    func_0208ae80(data_0215c588);
}
