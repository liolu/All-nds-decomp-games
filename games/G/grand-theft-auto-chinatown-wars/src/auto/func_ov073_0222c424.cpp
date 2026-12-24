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
void func_ov073_0222c450(...);
void func_020af480(...);
extern M2C_UNK data_ov073_022309f0;

void func_ov073_0222c424(s8 *arg0) {
    ((VC0 *) (((s8 *) arg0 + 0x4C0)))->v();
    func_ov073_0222c450((s32) (arg0 + 0x4C8));
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_022309f0));
}
}
