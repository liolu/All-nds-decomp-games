#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_01ffebc8(...);
void func_02056f5c(...);
M2C_UNK func_02056db4(...);                      

void func_02056bcc(s8 *arg0) {
    do {
        func_02056db4(arg0);
        func_01ffebc8();
    } while (M2C_FIELD(arg0, u8 *, 0x220) != 0);
    func_02056f5c(arg0);
    if (arg0 == 0) {
        return;
    }
    ((VC0 *) (arg0))->v();
}
}
