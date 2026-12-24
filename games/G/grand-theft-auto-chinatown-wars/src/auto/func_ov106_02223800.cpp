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
void func_ov106_0222382c(...);
void func_020af480(...);
extern M2C_UNK data_ov106_02226400;

void func_ov106_02223800(s8 *arg0) {
    ((VC0 *) (((s8 *) arg0 + 0x5D8)))->v();
    func_ov106_0222382c((s32) (arg0 + 0x1C), 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov106_02226400));
}
}
