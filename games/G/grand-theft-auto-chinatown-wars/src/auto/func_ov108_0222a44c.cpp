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
extern M2C_UNK data_ov108_0222d970;

void func_ov108_0222a44c(s8 *arg0) {
    if (func_020aa570(arg0 + 0x31b8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x31b8)))->v();
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov108_0222d970));
}
}
