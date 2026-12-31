#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0202abf8(...);
s32 func_02040724(...);
void func_0202ae80(...);
void func_020406e4(...);
extern M2C_UNK data_021bca48;

s32 func_020505b8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (func_02040724(&data_021bca48, func_0202abf8(arg0, 0)));
    if (temp_r0 == 0) {
        func_0202ae80(arg0, 0);
        return (s32) (0);
    }
    func_020406e4(&data_021bca48, temp_r0);
    if (temp_r0 != 0) {
        ((VC0 *) ((M2C_UNK *)temp_r0))->v();
    }
    func_0202ae80(arg0, 1);
    return (s32) (1);
}
}
