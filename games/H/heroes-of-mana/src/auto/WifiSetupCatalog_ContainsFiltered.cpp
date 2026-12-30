#include "m2c.h"
struct VE {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s32 f7();
};
extern "C" s32 WifiSetupCatalog_ContainsFiltered(u8 *self, s32 offerId);
extern "C" s32 WifiSetupCatalog_ContainsFiltered(u8 *self, s32 offerId) {
    u8 *base;
    s32 i;
    s32 idx;
    s32 ret;
    u8 *obj;
    i = 0;
    if (*(s32 *) (self + 0x4d50) > 0) {
        base = self + 0x89c;
        do {
            idx = ((s32 *) (*(u8 **) (self + 0x4d54)))[i];
            obj = base + idx * 440;
            ret = ((VE *) obj)->f7();
            if (offerId == ret) {
                return 1;
            }
            i += 1;
        } while (i < *(s32 *) (self + 0x4d50));
    }
    return 0;
}
