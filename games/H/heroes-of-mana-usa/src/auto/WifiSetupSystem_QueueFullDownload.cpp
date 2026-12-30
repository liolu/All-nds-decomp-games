#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual s32 f19();
};
struct VC1 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual s32 f22();
};

extern "C" M2C_UNK WifiSetupSequencer_Push(s32, M2C_UNK);          /* extern */
extern "C" M2C_UNK WifiSetupSequencer_Clear(s32);                   /* extern */
extern "C" void *data_ov123_020e47c8;

extern "C" s32 WifiSetupSystem_QueueFullDownload(void) {
    WifiSetupSequencer_Clear(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4));
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0xF);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x10);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x11);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x12);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x13);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x14);
    if (((VC0 *) ((u8 *) data_ov123_020e47c8 + 0xEFC))->f19() == 0) {
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x1C);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x1D);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x1E);
    }
    if (((VC1 *) ((u8 *) data_ov123_020e47c8 + 0xEFC))->f22() == 0) {
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x28);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x25);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x26);
        WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x27);
    }
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x16);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x17);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x18);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x19);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x1A);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x1B);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x1F);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x20);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x21);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x22);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x23);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x24);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x28);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x2B);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x25);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x26);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x27);
    WifiSetupSequencer_Push(M2C_FIELD(data_ov123_020e47c8, s32 *, 0x7AC4), 0x15);
    return 1;
}
