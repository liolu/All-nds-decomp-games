/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v(s32);
};
extern "C" {
void func_02033dd0(...);
extern M2C_UNK data_020b3868;

void func_02033634(s8 *arg0) {
    s8 **temp_r1;

    temp_r1 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x28));
    if (temp_r1 == 0) {
        func_02033dd0(arg0, -1);
        return;
    }
    ((VC0 *) (temp_r1))->v((s32) (&data_020b3868));
}
}
