#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32);
};
extern "C" {
s32 func_02007998(...);
void func_0204e684(...);
void func_0204e954(...);
void func_020079a4(...);
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;

void func_0205ee80(s8 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (func_02007998(&data_02100ee8));
    func_0204e684(&data_02102d5c, 0);
    func_0204e954(&data_02102d5c);
    if (M2C_FIELD(arg0, s16 *, 0xC) == 6) {
        ((VC0 *) (arg0))->v((s32) (temp_r4));
    }
    func_020079a4(&data_02100ee8);
}
}
