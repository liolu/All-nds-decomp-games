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
s32 func_020aa570(...);
void func_020af480(...);
extern M2C_UNK data_ov091_02227780;

void func_ov091_022239bc(s8 *arg0) {
    if (func_020aa570(arg0 + 0x20) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov091_02227780));
}
}
