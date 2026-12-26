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

extern "C" M2C_UNK func_ov123_020cd738(s32, M2C_UNK);          /* extern */
extern "C" M2C_UNK func_ov123_020cd7c4(s32);                   /* extern */
extern "C" void *data_ov123_020dfca8;

extern "C" s32 func_ov123_020cec28(void) {
    func_ov123_020cd7c4(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc));
    if (((VC0 *) ((u8 *) data_ov123_020dfca8 + 0xED4))->f5() != 0) {
        func_ov123_020cd738(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 8);
    }
    if (((VC1 *) ((u8 *) data_ov123_020dfca8 + 0x18))->f4() != 0) {
        func_ov123_020cd738(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 5);
    }
    if (((VC2 *) ((u8 *) data_ov123_020dfca8 + 4))->f4() != 0) {
        func_ov123_020cd738(M2C_FIELD(data_ov123_020dfca8, s32 *, 0x34bc), 2);
    }
    return 1;
}
