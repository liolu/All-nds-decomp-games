/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
s32 func_ov098_02229200(...);
void func_ov098_02229208(...);
s32 func_020aa570(...);
void func_020af480(...);
extern M2C_UNK data_ov098_0222e1a0;

void func_ov098_022291a4(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C44) = (s32) (2);
    if ((M2C_FIELD(arg0, s32 *, 0x1BE4) == 0xD) && (func_ov098_02229200(arg0 + 0x1510) != 0)) {
        func_ov098_02229208(arg0 + 0x1510);
    }
    if (func_020aa570(arg0 + 0x1AB0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1AB0)))->v();
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e1a0));
}
}
