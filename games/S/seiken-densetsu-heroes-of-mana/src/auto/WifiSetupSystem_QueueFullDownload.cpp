#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual s32 f6();
};

extern "C" M2C_UNK WifiSetupSequencer_Push(s32, M2C_UNK);          /* extern */
extern "C" M2C_UNK WifiSetupSequencer_Clear(s32);                   /* extern */
extern "C" void *data_ov123_020dfca8;

extern "C" s32 WifiSetupSystem_QueueFullDownload(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc));
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0xF);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x10);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x11);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x12);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x13);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x14);
    if (((VC0 *) ((u8 *) data_ov123_020dfca8 + 0xEFC))->f6() == 0) {
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x1C);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x1D);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x1E);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x28);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x25);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x26);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x27);
    }
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x16);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x17);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x18);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x19);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x1A);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x1B);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x1F);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x20);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x21);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x22);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x23);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x24);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x28);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x2B);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x25);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x26);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x27);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 0x15);
    return 1;
}
