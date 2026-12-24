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
s32 func_020aa570(...);
void func_ov063_022267a0(...);
void func_020af480(...);
extern M2C_UNK data_ov063_0222ecc8;

void func_ov063_0222a3a0(s32 arg0) {
    func_020af454(arg0);
    if (func_020aa570(arg0 + 0x228) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x228)))->v();
    }
    func_ov063_022267a0(arg0 + 0x378, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ecc8));
}
}
