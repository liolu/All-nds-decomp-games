#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_ov000_021c58c0(...);
void func_ov000_021c5758(s32 arg0) {
    func_ov000_021c58c0(arg0);
    if (arg0 == 0) {
        return;
    }
    ((VC0 *) ((M2C_UNK *)arg0))->v();
}
}
