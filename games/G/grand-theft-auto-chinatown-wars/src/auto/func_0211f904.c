/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0211dec8();
s32 func_0211d3c8();
void func_0211f53c();
void func_0211f904(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        func_0211dec8((s32) arg0);
        if (func_0211d3c8((s32) arg0) != 0) {
            func_0211f53c((s32) arg0);
        }
    }
}
