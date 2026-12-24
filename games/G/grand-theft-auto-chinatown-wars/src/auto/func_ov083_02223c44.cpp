/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020af454(...);
void func_020af480(...);
void func_020b8618(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov083_0222dad0;
extern M2C_UNK data_ov083_0222dad8;

void func_ov083_02223c44(s32 arg0) {
    s32 sp0[2];
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        temp_r0                      = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_r0);
        if (temp_r0 < 0xB) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dad8));
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0);
        func_020b8618(arg0 + 0x1C, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov083_0222dad0));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
}
}
