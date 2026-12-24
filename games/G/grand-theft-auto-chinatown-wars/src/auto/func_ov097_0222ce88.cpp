/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov097_0222cefc(...);
void func_ov097_022289f0(...);
s32 func_020aa570(...);
void func_020af480(...);
extern M2C_UNK data_ov097_02230400;

void func_ov097_0222ce88(s8 *arg0) {
    func_ov097_0222cefc(arg0 + 0x1398, 1, 0);
    func_ov097_0222cefc(arg0 + 0x1A3C, 1, 0);
    func_ov097_022289f0(arg0 + 0x5F0);
    if (func_020aa570(arg0 + 0x24DC) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x24DC)))->v();
    }
    if (func_020aa570((s32) (arg0 + 0x24E8)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24E8)))->v();
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov097_02230400));
}
}
