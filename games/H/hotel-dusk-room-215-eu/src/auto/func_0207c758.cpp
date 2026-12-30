#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
extern "C" {
void func_0206e988(...);
void func_0206db74(...);
void func_02009fc0(...);
extern M2C_UNK data_02101140;

void func_0207c758(s8 *arg0) {
    u8 temp_r1;

    temp_r1 = (u8) (M2C_FIELD(arg0, u8 *, 0x305));
    switch (temp_r1) {
        case 0x31:
            if (((VC2 *) (arg0))->v() == 0x75) {
                func_0206e988(arg0);
            } else if (((VC1 *) (arg0))->v() == 0x79) {
                func_0206e988(arg0);
            } else if (((VC0 *) (arg0))->v() == 0x78) {
                func_0206e988(arg0);
            }
            func_0206db74(arg0);
            return;
        case 0x41:
            func_02009fc0(&data_02101140, 2);
            M2C_FIELD(arg0, u8 *, 0x305) = (u8) (0x50U);
            M2C_FIELD(arg0, s8 *, 0x308) = (s8) (0x42);
            M2C_FIELD(arg0, s8 *, 0x307) = (s8) (0);
            return;
    }
}
}
