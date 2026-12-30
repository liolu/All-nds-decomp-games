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
void func_0206e438(...);
s32 func_0206e614(...);
s32 func_0206e638(...);
s32 func_020505c8(...);
void func_0206e4c4(...);
void func_0206d3ac(...);
s32 func_020789c4(s8 *arg0) {
    s8 **temp_r0;

    ((VC1 *) ((s8 *) (arg0) + 0x308))->v();
    if (M2C_FIELD(arg0, s16 *, 0x948) != 0) {
        func_0206e438(arg0);
    } else if (func_0206e614(arg0) == 0) {
        func_0206e438(arg0);
    } else if ((func_0206e638(arg0) != 0) && (func_020505c8(func_0206e638(arg0), 1) == 0x24)) {
        func_0206e4c4(arg0, 1, 0x23);
    }
    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x94C));
    if (temp_r0 != 0) {
        ((VC0 *) (temp_r0))->v();
    }
    func_0206d3ac(arg0);
    return (s32) (1);
}
}
