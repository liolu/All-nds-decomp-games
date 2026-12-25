#include "m2c.h"

s32 func_020bd530();
void func_020bd37c();
void func_0208e008();
s32 func_020bd614();

extern M2C_UNK data_020f1e9c;

void func_0208f8f0(s32 *arg0, s32 arg1) {
    s32 old;
    s32 res;
    void *obj;

    obj = &data_020f1e9c;
    old = *arg0;
    res = func_020bd530(0x200, obj, 0x1A3);
    func_020bd37c(res, 0x200, obj, 0x1A3);
    func_0208e008(old, res, (u16) arg1);
    *arg0 = res;
    if (old != 0) {
        func_020bd614(old);
    }
}
