#include "m2c.h"

extern "C" void func_ov004_020c4d74(void *);
extern u8 data_ov004_020ca788[];

struct EB {
    virtual void f0();
    virtual void f1();
    virtual void f2(s32);
};

extern "C" void *func_ov004_020c4e90(void *arg0, s32 arg1) {
    *(void **) arg0 = (void *) data_ov004_020ca788;
    func_ov004_020c4d74((u8 *) arg0 + 4);
    ((EB *) ((u8 *) arg0 + 4))->f2(arg1);
    return arg0;
}
