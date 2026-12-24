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
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020af480(...);
extern M2C_UNK data_ov083_0222daf8;
extern M2C_UNK data_ov083_0222db00;
extern M2C_UNK data_ov083_0222db08;

void func_ov083_02223aac(s32 arg0) {
    M2C_UNK saved_reg_r4;
    s32 temp_r1;
    s32 var_r4;

    var_r4 = (s32) (saved_reg_r4);
    func_020af454(arg0);
    ((VC1 *) (arg0))->v();
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        func_020af454(arg0);
        ((VC0 *) (arg0))->v();
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1));
        temp_r1                      = (s32) (M2C_FIELD(arg0, s32 *, 0x48));
        switch (temp_r1) {
            case 3:
                var_r4 = (s32) (6);
                break;
            case 4:
                var_r4 = (s32) (2);
                break;
            case 5:
                var_r4 = (s32) (5);
                break;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) < var_r4) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222db08));
            return;
        }
        if (temp_r1 < 5) {
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (5);
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222db00));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222daf8));
    }
}
}
