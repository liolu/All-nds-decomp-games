/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
s32 func_020aa570(...);                             
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020af480(...);       
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_022281f0;

void func_ov082_02225584(s8 *arg0) {
    if (func_020aa570(arg0 + 0x8AC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x8AC)))->v();
    }
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020adaa8(&data_021ec67c, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x8E9) = (s8) (1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_022281f0));
}
}
