/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov076_022217c0(...);
void func_020a72ac(...);
void func_020b8744(...);
s32 func_020aa570(...);
void func_ov076_02222e50(s8 *arg0) {
    func_ov076_022217c0(arg0 + 0x64, 1);
    func_020a72ac(arg0 + 0x5C, 0);
    func_020b8744(arg0 + 0x54);
    if (func_020aa570(arg0 + 0xF0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF0)))->v();
    }
}
}
