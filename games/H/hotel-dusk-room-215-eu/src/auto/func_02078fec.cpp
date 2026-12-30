#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v();
};
extern "C" {
void func_0206e7b8(...);
s32 func_0206e994(...);
s32 func_0206e9b8(...);
s32 func_0205092c(...);
void func_0206e844(...);
void func_0206d72c(...);
s32 func_02078fec(s8 *arg0) {
    s8 **temp_r0;

    ((VC1 *) ((s8 *) (arg0) + 0x308))->v();
    if (M2C_FIELD(arg0, s16 *, 0x948) != 0) {
        func_0206e7b8(arg0);
    } else if (func_0206e994(arg0) == 0) {
        func_0206e7b8(arg0);
    } else if ((func_0206e9b8(arg0) != 0) && (func_0205092c(func_0206e9b8(arg0), 1) == 0x24)) {
        func_0206e844(arg0, 1, 0x23);
    }
    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x94C));
    if (temp_r0 != 0) {
        ((VC0 *) (temp_r0))->v();
    }
    func_0206d72c(arg0);
    return (s32) (1);
}
}
