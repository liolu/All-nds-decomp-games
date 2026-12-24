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
void func_020a72ac(...);
void func_020a3b24(...);
void func_020af480(...);
extern M2C_UNK data_ov067_02226dd0;

void func_ov067_022211f0(s8 *arg0) {
    func_020a72ac(arg0 + 0x50, 0);
    ((VC0 *) (((s8 *) arg0 + 0x58)))->v();
    func_020a3b24(0, 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov067_02226dd0));
}
}
