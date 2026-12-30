#include "m2c.h"
struct VO {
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
    virtual void *f11(s32);
};
struct VP {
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
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void *f25(s32);
};
struct VQ {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
};
struct VS {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
};
struct Sub1 {
    u8 pad[0x1000];
    void *obj;
};
struct Sub2 {
    u8 pad[0x2c00];
    void *obj;
};
extern "C" {
extern u8 *data_ov123_020dfca8;
void WifiSetupSystem_GetRecordBRank(s32 arg0);
}
extern "C" void WifiSetupSystem_GetRecordBRank(s32 arg0) {
    void *x;
    void *y;
    void *z;
    x = ((VO *) (data_ov123_020dfca8 + 0x3b4 + 0x1000))->f11(arg0);
    y = ((VP *) (data_ov123_020dfca8 + 0x328 + 0x2c00))->f25((s32) x);
    z = ((VQ *) y)->f6();
    ((VS *) z)->f5();
}
