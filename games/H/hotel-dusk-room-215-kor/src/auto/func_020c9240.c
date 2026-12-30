/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020bead0 from projets/dragon-ball-origins/src/donor/func_020bead0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;
typedef int OSIntrMode;
typedef void (*PMCallback)(u32 result, void *arg);
typedef struct {
    BOOL lock;
    PMCallback callback;
    void *callbackArg;
    void *work;
} PMiWork;
extern struct {
    u32 reserved0;
    volatile BOOL syncFlag;
    volatile BOOL sleepEndFlag;
    u32 reserved0c[4];
    PMiWork work;
} data_021fc0ac;
typedef u32 OSIrqMask;
typedef u32 PMWakeUpTrigger;
typedef u32 PMLogic;
typedef int PMBackLightSwitch;
typedef int PMLCDPower;
typedef int PMLEDStatus;
typedef int PMLCDTarget;
typedef struct PMSleepCallbackInfo PMSleepCallbackInfo;
extern OSIntrMode func_020c2e48(void);
extern OSIntrMode func_020c2e5c(OSIntrMode state);
extern OSIrqMask func_020c12dc(OSIrqMask intr);
extern OSIrqMask func_020c1280(OSIrqMask intr);
extern BOOL func_020c2c64(void);
extern void func_020c31c4(void);
extern void func_020c9134(void);
extern void func_020c2eb8(u32 cycles);
extern BOOL func_020cb8fc(void);
extern void func_020c965c(PMSleepCallbackInfo *listp);
extern PMLCDPower func_020c9598(void);
extern u32 func_020c91b8(PMBackLightSwitch *top, PMBackLightSwitch *bottom);
extern u32 func_020c9060(PMLCDTarget target, PMBackLightSwitch sw);
extern u32 func_020c8d58(u16 trigger, u16 keyIntrData);
extern BOOL func_020c9480(PMLCDPower sw, PMLEDStatus led, BOOL skip, BOOL isSync);
extern u32 func_020c8fbc(PMLEDStatus status);
static inline BOOL OS_DisableIrq(void) {
    u16 prep               = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = 0;
    return (BOOL) prep;
}
static inline BOOL OS_EnableIrq(void) {
    u16 prep               = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = 1;
    return (BOOL) prep;
}
static inline BOOL OS_RestoreIrq(BOOL enable) {
    u16 prep               = (*(vu16 *) 0x04000208);
    (*(vu16 *) 0x04000208) = (u16) enable;
    return (BOOL) prep;
}
static inline OSIrqMask OS_GetRequestIrqMask(void) {
    return (*(vu32 *) 0x04000214);
}
static inline BOOL MB_IsMultiBootChild(void) {
    return *(const u16 *) 0x027ffc40 == 2;
}
static inline u32 OS_GetVBlankCount(void) {
    return *(vu32 *) 0x027ffc3c;
}
static inline void GXS_DispOff(void) {
    (*(vu32 *) 0x04001000) &= ~0x00010000;
}
void func_020c9240(PMWakeUpTrigger trigger, PMLogic logic, u16 keyPattern) {
    BOOL prepIrq;
    OSIntrMode prepIntrMode;
    OSIrqMask prepIntrMask;
    BOOL powerOffFlag = 0;
    PMBackLightSwitch preTop;
    PMBackLightSwitch preBottom;
    u32 preGX;
    u32 preGXS;
    PMLCDPower preLCDPower;

    func_020c965c((*(PMSleepCallbackInfo **) &data_021fc0ac.reserved0c[0]));

    prepIrq      = OS_DisableIrq();
    prepIntrMode = func_020c2e48();
    prepIntrMask = func_020c12dc((1 << 22) - 1);

    {

        OSIntrMode intr = (1UL << 18) | (func_020c2c64() ? (1UL << 3) : 0);
        (void) func_020c1280(intr);
    }

    (void) func_020c2e5c(prepIntrMode);
    (void) OS_EnableIrq();

    if (trigger & (1 << 3)) {
        if (MB_IsMultiBootChild()) {
            trigger &= ~(1 << 3);
        }
    }

    if (trigger & (1 << 4)) {
        if (!func_020cb8fc()) {
            trigger &= ~(1 << 4);
        }
    }

    preGX       = (*(vu32 *) 0x04000000);
    preGXS      = (*(vu32 *) 0x04001000);
    preLCDPower = func_020c9598();

    (void) func_020c91b8(&preTop, &preBottom);
    (void) func_020c9060(2, 0);

    {
        vu32 vcount = OS_GetVBlankCount();
        while (vcount == OS_GetVBlankCount()) {
        }
        vcount = OS_GetVBlankCount();

        (*(vu32 *) 0x04000000) = (*(vu32 *) 0x04000000) & ~0x00030000;
        GXS_DispOff();

        while (vcount == OS_GetVBlankCount()) {
        }
        vcount = OS_GetVBlankCount();
        while (vcount == OS_GetVBlankCount()) {
        }
    }

    {
        u16 param;
        param = (u16) (trigger | preTop << 5 | preBottom << 6);
        while (func_020c8d58(param, (u16) (logic | keyPattern)) != 0) {
        }
    }

    func_020c31c4();

    if ((trigger & (1 << 3)) && (OS_GetRequestIrqMask() & (1UL << 20))) {
        powerOffFlag = 1;
    }

    if (!powerOffFlag) {
        if (preLCDPower == 1) {
            (void) func_020c9480(1, 1, 1, 1);
        } else {
            (void) func_020c8fbc(1);
        }

        (*(vu32 *) 0x04000000) = preGX;
        (*(vu32 *) 0x04001000) = preGXS;
    }

    func_020c2eb8((((110) * (33513982 / 64) / 1000) * (64 * 2)));

    (void) func_020c2e48();
    (void) func_020c1280(prepIntrMask);
    (void) func_020c2e5c(prepIntrMode);
    (void) OS_RestoreIrq(prepIrq);

    if (powerOffFlag) {
        func_020c9134();
    }

    func_020c965c((*(PMSleepCallbackInfo **) &data_021fc0ac.reserved0c[3]));
}
