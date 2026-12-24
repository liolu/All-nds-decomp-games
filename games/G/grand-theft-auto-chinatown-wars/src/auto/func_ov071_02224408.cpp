/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a80cc(...);
extern M2C_UNK data_021ec7a8;

void func_ov071_02224408(s8 *arg0) {
    func_020a80cc((s32) &data_021ec7a8, 1);
    ((VC0 *) (((s8 *) arg0 + 0xAC)))->v();
}
}
