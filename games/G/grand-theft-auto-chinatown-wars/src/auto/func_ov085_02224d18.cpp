/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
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
s32 func_020a77c0(...);
void func_020b7cc0(...);
void func_020af480(...);
void func_020af454(...);
s32 func_02016cd0(...);
void func_02016c80(...);
s32 func_020aa570(...);
void func_020b89f4(...);
extern M2C_UNK data_ov085_02229a38;

void func_ov085_02224d18(s32 arg0) {
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x5C) < 3) &&
        (func_020a77c0(arg0 + 0x1C) == 7)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0);
        temp_r0                      = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + 1);
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_r0);
        switch (temp_r0) {
            case 1:
                func_020b7cc0(arg0 + 0x1C, 0x82);
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) (4);
                break;
            case 2:
                func_020b7cc0(arg0 + 0x1C, 0x50);
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) (3);
                break;
            case 3:
                func_020b7cc0(arg0 + 0x1C, 0x1E);
                break;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) < 3) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov085_02229a38));
            return;
        }
        func_020af454(arg0);
        ((VC1 *) (arg0))->v();
        if (func_02016cd0(arg0 + 0x60) != 0) {
            func_02016c80(arg0 + 0x60);
        }
        if (func_020aa570(arg0 + 0x2C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
        }
        func_020b89f4(arg0 + 0x1C);
    }
}
}
