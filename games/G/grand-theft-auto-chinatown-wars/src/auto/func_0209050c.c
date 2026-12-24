/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209049c();
void func_02090538();
void func_0209050c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02090538(arg0, arg2,
                  (s32) M2C_FIELD(
                      (arg2 + (*(u16 *) ((s8 *) M2C_FIELD(arg2, s32 *, 0x20) + (0xA * func_0209049c(arg1, arg2, arg3))) * 2)),
                      u16 *, 0x2C));
}
