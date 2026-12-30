#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual s32 f5();
};
struct VC1 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual s32 f4();
};
struct VC2 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual s32 f4();
};

extern "C" s32 WifiSetupSequencer_Push(s32, s32);
extern "C" s32 WifiSetupSequencer_Clear(s32);
extern "C" void *sWifiSystem;

extern "C" s32 WifiSetupSystem_QueueCleanup(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(sWifiSystem, s32 *, 0x34bc));
    if (((VC0 *) ((u8 *) sWifiSystem + 0xED4))->f5() != 0) {
        WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 8);
    }
    if (((VC1 *) ((u8 *) sWifiSystem + 0x18))->f4() != 0) {
        WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 5);
    }
    if (((VC2 *) ((u8 *) sWifiSystem + 4))->f4() != 0) {
        WifiSetupSequencer_Push(M2C_FIELD(sWifiSystem, s32 *, 0x34bc), 2);
    }
    return 1;
}
