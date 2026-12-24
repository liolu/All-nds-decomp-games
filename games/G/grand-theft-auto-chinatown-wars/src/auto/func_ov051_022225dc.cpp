/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_02016f44(...);
void func_ov051_02221dd8(...);
void func_020a72ac(...);
void func_020a841c(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222ef80;

void func_ov051_022225dc(s8 *arg0) {
    func_02016f44(arg0 + 0x34);
    func_ov051_02221dd8((s32) &data_ov051_0222ef80);
    ((VC0 *) (((s8 *) arg0 + 0x8C)))->v();
    func_020a72ac((s32) (arg0 + 0x94), 0);
    func_020a841c((s32) &data_021ec7a8);
}
}
