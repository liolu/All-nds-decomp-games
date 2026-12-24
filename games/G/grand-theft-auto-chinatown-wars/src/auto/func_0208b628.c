/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208b16c();
void func_0208b64c();
void func_0208b628(void *arg0, s32 arg1, s32 arg2) {
    func_0208b64c((s32) arg0, arg1, arg2,
                  func_0208b16c(*(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x3C) + (M2C_FIELD(arg0, u8 *, 0x40) * 4))));
}
